#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>

enum class GradeCategory {
    PASS,
    FAIL,
    DISTINCTION
};

std::string gradeCategoryToString(GradeCategory category) {
    switch(category) {
        case GradeCategory::PASS: return "pass";
        case GradeCategory::FAIL: return "fail";
        case GradeCategory::DISTINCTION: return "dist";
        default: return "unknown";
    }
}

class Student {
private:
    std::string name;
    int id;
    double grade_score;

public:
    Student(const std::string& name, int id, double grade_score) 
        : name(name), id(id), grade_score(grade_score) {}

    bool validate() const {
        if (grade_score < 0 || grade_score > 100) {
            return false;
        }
        return true;
    }

    GradeCategory checkGradeCategory() const {
        if (grade_score >= 85) {
            return GradeCategory::DISTINCTION;
        } else if (grade_score >= 65) {
            return GradeCategory::PASS;
        } else {
            return GradeCategory::FAIL;
        }
    }

    std::string getName() const { return name; }
    int getId() const { return id; }
    double getGradeScore() const { return grade_score; }

    std::string toString() const {
        std::ostringstream oss;
        oss << name << " (ID: " << id << "): Score " << grade_score 
            << " -> " << gradeCategoryToString(checkGradeCategory());
        return oss.str();
    }
};

std::vector<std::string> splitCSVLine(const std::string& line) {
    std::vector<std::string> result;
    std::stringstream ss(line);
    std::string item;
    
    while (std::getline(ss, item, ',')) {
        result.push_back(item);
    }
    
    return result;
}

std::pair<std::vector<Student>, double> mainFunction() {
    std::vector<Student> students;
    std::vector<double> grades;
    double avg = 0.0;
    
    std::ifstream file("grades.csv");
    std::string line;
    
    if (std::getline(file, line)) {
        std::cout << "Header: " << line << std::endl;
    }
    
    while (std::getline(file, line)) {
        auto fields = splitCSVLine(line);
        
        if (fields.size() >= 3) {
            std::string name = fields[0];
            int id = std::stoi(fields[1]);
            double grade_score = std::stod(fields[2]);
            
            Student student(name, id, grade_score);
            students.push_back(student);
            grades.push_back(grade_score);
            
            std::cout << "Processed: " << student.toString() << std::endl;
        }
    }
    file.close();
    
    double sum = 0.0;
    for (double grade : grades) {
        sum += grade;
    }
    if (!grades.empty()) {
        avg = sum / grades.size();
    }
    std::cout << "Grade average: " << avg << std::endl;
    
    return {students, avg};
}

int main() {
    auto [student_list, average_grade] = mainFunction();
    
    std::ofstream outfile("summary.txt");
    
    std::cout << "\nGRADE SUMMARY:" << std::endl;
    outfile << "GRADE SUMMARY:" << std::endl;
    
    for (const auto& student : student_list) {
        std::cout << student.toString() << std::endl;
        outfile << student.toString() << std::endl;
    }
    
    std::ostringstream avg_stream;
    avg_stream << std::fixed << std::setprecision(2) << average_grade;
    
    outfile << "Students average grade: " << avg_stream.str() << std::endl;
    std::cout << "Students average grade: " << avg_stream.str() << std::endl;
    
    outfile.close();
    
    return 0;
}