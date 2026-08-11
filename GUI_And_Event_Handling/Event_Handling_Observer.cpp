#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Event payload
struct ActionEvent {
    string sourceName;
    string command;
};

// Listener interface (equivalent to Java ActionListener)
class ActionListener {
public:
    virtual void onActionPerformed(const ActionEvent &event) = 0;
    virtual ~ActionListener() = default;
};

// Event emitter (Subject)
class Button {
private:
    string label;
    vector<ActionListener *> listeners;

public:
    explicit Button(const string &lbl) : label(lbl) {}

    void addActionListener(ActionListener *listener) {
        if (listener != nullptr) {
            listeners.push_back(listener);
        }
    }

    void click(const string &command) {
        cout << "[Button] \"" << label << "\" clicked.\n";
        ActionEvent event{label, command};
        for (ActionListener *listener : listeners) {
            listener->onActionPerformed(event);
        }
    }
};

// Concrete listeners
class AuditLogger : public ActionListener {
public:
    void onActionPerformed(const ActionEvent &event) override {
        cout << "  [AuditLogger] Source: " << event.sourceName
             << " | Command: " << event.command << "\n";
    }
};

class FormController : public ActionListener {
public:
    void onActionPerformed(const ActionEvent &event) override {
        if (event.command == "SUBMIT") {
            cout << "  [FormController] Validating and submitting form data...\n";
        } else if (event.command == "RESET") {
            cout << "  [FormController] Clearing all input fields...\n";
        }
    }
};

int main() {
    Button submitBtn("Submit");
    Button resetBtn("Reset");

    AuditLogger logger;
    FormController controller;

    submitBtn.addActionListener(&logger);
    submitBtn.addActionListener(&controller);
    resetBtn.addActionListener(&logger);
    resetBtn.addActionListener(&controller);

    cout << "--- Event Handling (Observer Pattern) Demo ---\n";
    submitBtn.click("SUBMIT");
    cout << "\n";
    resetBtn.click("RESET");

    return 0;
}
