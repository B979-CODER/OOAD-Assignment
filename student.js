class Student {
    constructor(name, admissionNumber, course, year) {
        this.name = name;
        this.admissionNumber = admissionNumber;
        this.course = course;
        this.year = year;
    }

    displayDetails() {
        console.log("Name: " + this.name);
        console.log("Admission No: " + this.admissionNumber);
        console.log("Course: " + this.course);
        console.log("Year: " + this.year);
        console.log("------------------------------------")
    }
}

const student1 = new Student(
    "Victor Wasikenda",
    "SED/SC/01451/024",
    "Education Science(With IT)",
    2
);


const student2 = new Student(
    "Johnstone Gogo", 
    "SED/SC/01911/024",
    "Computer Science", 
    3
    );

student1.displayDetails();

student2.displayDetails();