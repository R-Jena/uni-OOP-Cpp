#include <iostream>
#include <vector>
#include <string>
#include <memory>

using namespace std;

// Abstract base component (equivalent to JComponent / Widget)
class Widget {
protected:
    string id;

public:
    explicit Widget(const string &widgetId) : id(widgetId) {}
    virtual void render(int indent = 0) const = 0;
    virtual ~Widget() = default;

protected:
    static void printIndent(int indent) {
        for (int i = 0; i < indent; i++) {
            cout << "  ";
        }
    }
};

class Label : public Widget {
private:
    string text;

public:
    Label(const string &widgetId, const string &t) : Widget(widgetId), text(t) {}

    void render(int indent = 0) const override {
        printIndent(indent);
        cout << "[Label:" << id << "] " << text << "\n";
    }
};

class UIButton : public Widget {
private:
    string caption;

public:
    UIButton(const string &widgetId, const string &cap) : Widget(widgetId), caption(cap) {}

    void render(int indent = 0) const override {
        printIndent(indent);
        cout << "[Button:" << id << "] < " << caption << " >\n";
    }
};

// Composite container (equivalent to JPanel)
class Panel : public Widget {
private:
    string title;
    vector<unique_ptr<Widget>> children;

public:
    Panel(const string &widgetId, const string &panelTitle)
        : Widget(widgetId), title(panelTitle) {}

    void add(unique_ptr<Widget> child) {
        children.push_back(move(child));
    }

    void render(int indent = 0) const override {
        printIndent(indent);
        cout << "+-- Panel (" << title << ") --+\n";
        for (const auto &child : children) {
            child->render(indent + 1);
        }
        printIndent(indent);
        cout << "+-----------------------+\n";
    }
};

int main() {
    Panel rootWindow("win_main", "Login Window");

    rootWindow.add(make_unique<Label>("lbl_user", "Username: [ ________ ]"));
    rootWindow.add(make_unique<Label>("lbl_pass", "Password: [ ________ ]"));

    auto actionBar = make_unique<Panel>("pnl_actions", "Actions");
    actionBar->add(make_unique<UIButton>("btn_login", "Login"));
    actionBar->add(make_unique<UIButton>("btn_cancel", "Cancel"));

    rootWindow.add(move(actionBar));

    cout << "--- Terminal UI Widget Hierarchy Demo ---\n\n";
    rootWindow.render();

    return 0;
}
