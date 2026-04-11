#include "Factory.hpp"

int main() {
    // Create factory object
    NotificationFactory factory;

    // Create and send SMS notification
    Notification* sms = factory.createNotification("SMS");
    if (sms) {
        sms->send();
        delete sms;
    }

    // Create and send Email notification
    Notification* email = factory.createNotification("Email");
    if (email) {
        email->send();
        delete email;
    }

    // Create and send Push notification
    Notification* push = factory.createNotification("Push");
    if (push) {
        push->send();
        delete push;
    }

    // Attempt to create an unsupported notification type
    Notification* unsupported = factory.createNotification("Unsupported");
    if (unsupported) {
        unsupported->send();
        delete unsupported;
    }

    return 0;
}

