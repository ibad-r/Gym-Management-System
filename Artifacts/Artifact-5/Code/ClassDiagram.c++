#include <iostream>
#include <string>
using namespace std;

// ---------------- Forward Declarations ----------------
class Trainer;
class Member;
class Schedule;
class Payment;
class Attendance;
class TrainerAssignment;
class Report;

// ---------------- Admin Class ----------------
class Admin {
private:
    int adminId;
    string username;
    string password;
    string name;

public:
    void addTrainer(Trainer* t);             
    void assignTrainerSchedule(Schedule* s); 
    void generateReport(Report* r);          
    void viewAttendanceReport();
    void viewDashboard();
};

// ---------------- Receptionist Class ----------------
class Receptionist {
private:
    int receptionistId;
    string username;
    string password;
    string name;

public:
    void registerMember(Member* m);          
    void collectFees(Payment* p);            
    void manageRenewal(Member* m);           
    void assignTrainer(TrainerAssignment* ta); 
    void markAttendance(Attendance* a);      
};

// ---------------- Member Class ----------------
class Member {
    private:
        int memberId;
        string name;
        string cnic;
        string contact;
        string membershipType;
        string paymentStatus;
        string expiryDate;

    public:
        Member(int id, string n) : memberId(id), name(n) {}

        int getMemberId() { return memberId; }
        string getName() { return name; }

        void activate();
        void terminate();
        void markAttendance(Attendance* a); 
        void viewTrainerSchedule();
        void viewDashboard();
};

// ---------------- Trainer Class ----------------
class Trainer {
private:
    int trainerId;
    string name;
    string contact;
    string expertise;
    string availability;
    string status;

public:
    Trainer(int id, string n) : trainerId(id), name(n) {}

    int getTrainerId() { return trainerId; }
    string getName() { return name; }

    void updateSchedule(Schedule* s);        
    void viewAssignedMembers();             
    void viewDashboard();
};

// ---------------- Schedule Class ----------------
class Schedule {
private:
    int scheduleId;
    int trainerId;
    string date;
    string timeSlot;
    string status;

public:
    Schedule(int id, int tId) : scheduleId(id), trainerId(tId) {}

    int getScheduleId() { return scheduleId; }

    void checkAvailability();
    void update();
};

// ---------------- Payment Class ----------------
class Payment {
private:
    int paymentId;
    int memberId;
    double amount;
    string paymentDate;
    string paymentMode;

public:
    Payment(int id, int mId, double amt) : paymentId(id), memberId(mId), amount(amt) {}

    int getPaymentId() { return paymentId; }

    void recordPayment();
    void generateReceipt();
    void validate();
};

// ---------------- Attendance Class ----------------
class Attendance {
private:
    int attendanceId;
    int memberId;
    int trainerId;
    int scheduleId;
    string timestamp;

public:
    Attendance(int id) : attendanceId(id) {}

    int getAttendanceId() { return attendanceId; }

    void mark();
};

// ---------------- TrainerAssignment Class ----------------
class TrainerAssignment {
private:
    int assignmentId;
    int trainerId;
    int memberId;
    string startDate;
    string endDate;
    string status;

public:
    TrainerAssignment(int id, int tId, int mId) : assignmentId(id), trainerId(tId), memberId(mId) {}

    int getAssignmentId() { return assignmentId; }
};

// ---------------- Report Class ----------------
class Report {
private:
    int reportId;
    string reportType;
    string generatedDate;
    string criteria;
    string dataSummary;
    string status;

    Payment payment; 

public:
    Report(int id) : reportId(id), payment(0,0,0) {}

    int getReportId() { return reportId; }

    void generate();
    void exportReport(string format);
};

// ---------------- Admin Methods ----------------
void Admin::addTrainer(Trainer* t) {
    cout << "Admin adds trainer: " << t->getName() << endl;
}
void Admin::assignTrainerSchedule(Schedule* s) {
    cout << "Admin assigns schedule ID: " << s->getScheduleId() << endl;
}
void Admin::generateReport(Report* r) {
    cout << "Admin generates report ID: " << r->getReportId() << endl;
}
void Admin::viewAttendanceReport() {
    cout << "Admin views attendance report." << endl;
}
void Admin::viewDashboard() {
    cout << "Admin dashboard view." << endl;
}

// ---------------- Receptionist Methods ----------------
void Receptionist::registerMember(Member* m) {
    cout << "Receptionist registers member: " << m->getName() << endl;
}
void Receptionist::collectFees(Payment* p) {
    cout << "Receptionist collects payment ID: " << p->getPaymentId() << endl;
}
void Receptionist::manageRenewal(Member* m) {
    cout << "Receptionist manages renewal for member: " << m->getName() << endl;
}
void Receptionist::assignTrainer(TrainerAssignment* ta) {
    cout << "Receptionist assigns trainer assignment ID: " << ta->getAssignmentId() << endl;
}
void Receptionist::markAttendance(Attendance* a) {
    cout << "Receptionist marks attendance ID: " << a->getAttendanceId() << endl;
}

// ---------------- Member Methods ----------------
void Member::activate() {
    cout << "Member " << name << " activated." << endl;
}
void Member::terminate() {
    cout << "Member " << name << " terminated." << endl;
}
void Member::markAttendance(Attendance* a) {
    cout << "Member " << name << " marks attendance ID: " << a->getAttendanceId() << endl;
}
void Member::viewTrainerSchedule() {
    cout << "Member " << name << " views trainer schedule." << endl;
}
void Member::viewDashboard() {
    cout << "Member " << name << " dashboard view." << endl;
}

// ---------------- Trainer Methods ----------------
void Trainer::updateSchedule(Schedule* s) {
    cout << "Trainer " << name << " updates schedule ID: " << s->getScheduleId() << endl;
}
void Trainer::viewAssignedMembers() {
    cout << "Trainer " << name << " views assigned members." << endl;
}
void Trainer::viewDashboard() {
    cout << "Trainer " << name << " dashboard view." << endl;
}

// ---------------- Schedule Methods ----------------
void Schedule::checkAvailability() {
    cout << "Schedule ID " << scheduleId << " availability checked." << endl;
}
void Schedule::update() {
    cout << "Schedule ID " << scheduleId << " updated." << endl;
}

// ---------------- Payment Methods ----------------
void Payment::recordPayment() {
    cout << "Payment ID " << paymentId << " recorded." << endl;
}
void Payment::generateReceipt() {
    cout << "Receipt for payment ID " << paymentId << " generated." << endl;
}
void Payment::validate() {
    cout << "Payment ID " << paymentId << " validated." << endl;
}

// ---------------- Attendance Methods ----------------
void Attendance::mark() {
    cout << "Attendance ID " << attendanceId << " marked." << endl;
}

// ---------------- Report Methods ----------------
void Report::generate() {
    cout << "Report ID " << reportId << " generated." << endl;
}
void Report::exportReport(string format) {
    cout << "Report ID " << reportId << " exported in " << format << " format." << endl;
}

// ---------------- Main Function ----------------
int main() {
    Admin admin;
    Receptionist receptionist;
    Trainer trainer1(101, "John Doe");
    Member member1(201, "Alice");
    Schedule schedule1(301, trainer1.getTrainerId());
    Payment payment1(401, member1.getMemberId(), 500.0);
    Attendance attendance1(501);
    TrainerAssignment assignment1(601, trainer1.getTrainerId(), member1.getMemberId());
    Report report1(701);

    // Demonstrate interactions
    admin.addTrainer(&trainer1);
    admin.assignTrainerSchedule(&schedule1);
    admin.generateReport(&report1);

    receptionist.registerMember(&member1);
    receptionist.collectFees(&payment1);
    receptionist.assignTrainer(&assignment1);
    receptionist.markAttendance(&attendance1);

    member1.activate();
    member1.markAttendance(&attendance1);
    member1.viewTrainerSchedule();

    trainer1.updateSchedule(&schedule1);
    trainer1.viewAssignedMembers();

    payment1.recordPayment();
    payment1.generateReceipt();

    attendance1.mark();

    report1.generate();
    report1.exportReport("PDF");

    return 0;
}
