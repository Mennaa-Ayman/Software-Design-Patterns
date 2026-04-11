#ifndef NOTIFICATION_FACTORY_HPP
#define NOTIFICATION_FACTORY_HPP

#include <iostream>
#include <string>

// Abstract base class for notifications
class Notification {
public:
    virtual void send() const = 0;
    virtual ~Notification() = default;
};

// Concrete class for SMS notification
class SMSNotification : public Notification {
public:
    void send() const override;
};

// Concrete class for Email notification
class EmailNotification : public Notification {
public:
    void send() const override;
};

// Concrete class for Push notification
class PushNotification : public Notification {
public:
    void send() const override;
};

// Factory class
class NotificationFactory {
public:
    Notification* createNotification(const std::string& type);
};


#endif // NOTIFICATION_FACTORY_HPP