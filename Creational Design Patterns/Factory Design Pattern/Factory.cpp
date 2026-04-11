#include "Factory.hpp"

// SMSNotification Implementation
void SMSNotification::send() const {
    std::cout << "Sending SMS notification\n";
}

// EmailNotification Implementation
void EmailNotification::send() const {
    std::cout << "Sending Email notification\n";
}

// PushNotification Implementation
void PushNotification::send() const {
    std::cout << "Sending Push notification\n";
}

// NotificationFactory Implementation
Notification* NotificationFactory::createNotification(const std::string& type) {
    if (type == "SMS") 
    {
        return new SMSNotification();
    } 
    else if (type == "Email") 
    {
        return new EmailNotification();
    } 
    else if (type == "Push") {
        return new PushNotification();
    } else 
    {
        std::cout << "Notification type \"" << type << "\" is not supported.\n";
        return nullptr;
    }
}

