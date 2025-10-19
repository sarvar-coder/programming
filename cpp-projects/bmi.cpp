#include <iostream>
using namespace std;

//enum Gender { female, male };


//class BMI {
//public:
//    string gender;
//    double weight;
//    double height ;
//    int age = 0;
//    
//    BMI() {
//        gender = "";
//        weight = 0.0;
//        height = 0.0;
//        age = 0;
//        
//    }
//
//    bool isAllFormFilled {
//        return  (gender.count == 0 || weight == 0.0 || height == 0.0 || age == 0);
//    };
//
//    string calculate() {
//        return evaluateBasedOnAge(weight / (height * height));
//    }
//    
//    string evaluateBasedOnAge(double bmi) {
//        if (age <= 18 && age > 0 ) {
//            return sendForTeen(bmi);
//        } else if (age > 18 && age <= 65) {
//            return sendForAdults(bmi);
//        } else if (age > 65)  {
//            return sendForOlder(bmi);
//        }
//    }
//    
//    string sendForTeen(double bmi) {
//        if (bmi < 15.0) {
//            return "Underweight";
//        } else if (bmi >= 15.0 && bmi <= 20.0) {
//            return "Healthy weight";
//        } else if (bmi >= 20.1 && bmi <= 23.0) {
//            return "Overweight";
//        } else {
//            return "Obese";
//        }
//    }
//    
//    string sendForAdults(double bmi) {
//        if (bmi < 18.5) {
//            return "Underweight";
//        } else if (bmi >= 18.5 && bmi <= 24.9) {
//            return "Normal weight";
//        } else if (bmi >= 25.0 && bmi <= 29.9) {
//            return "Overweight";
//        } else {
//            return "Obese";
//        }
//    }
//    
//    string sendForOlder(double bmi) {
//        if (bmi < 22.0) {
//            return "Possibly underweight";
//        } else if (bmi >= 23.5 && bmi <= 27.0) {
//            return "Generally healthy";
//        }  else {
//            return "Overweight or obese risk";
//        }
//    }
//};

bool isAllFormFilled(string gender, double weight, double height, int age);
double calculate(double weight, double height);
string evaluateBasedOnAge(double bmi, int age);
string sendForTeen(double bmi);
string sendForAdults(double bmi);
string sendForOlder(double bmi);

int main() {
    string gender;
    double weight;
    double height ;
    int age = 0;
    
    while (isAllFormFilled(gender, weight, height, age)) {
        cout << '\n';
        cout << "**********" << "Welcome to BMI calculator" << "**********" << endl;
        cout << "Enter your gender Male/Female: ";
        cin>> gender;
        cout << "Enter your height in cm (1.75): ";
        cin>> height;
        cout << "Enter your weight in kg (80.5): ";
        cin>> weight;
        cout << "Enter your age: ";
        cin >> age;
    }
    
    double bmi = calculate(weight, height);
    string result = evaluateBasedOnAge(bmi, age);
    
    cout << "You Body Mass Index is " << bmi << " which is considered as " << result << endl;
    cout << "Advice\n";
    cout << "you should do bla bla bla" << endl;
}

bool isAllFormFilled(string gender, double weight, double height, int age) {
    return  (gender.size() == 0 || weight == 0.0 || height == 0.0 || age == 0);
};

double calculate(double weight, double height) {
    return weight / (height * height);
}

string evaluateBasedOnAge(double bmi, int age) {
    if (age <= 18 && age > 0 ) {
        return sendForTeen(bmi);
    } else if (age > 18 && age <= 65) {
        return sendForAdults(bmi);
    } else   {
        return sendForOlder(bmi);
    }
}

string sendForTeen(double bmi) {
    if (bmi < 15.0) {
        return "Underweight";
    } else if (bmi >= 15.0 && bmi <= 20.0) {
        return "Healthy weight";
    } else if (bmi >= 20.1 && bmi <= 23.0) {
        return "Overweight";
    } else {
        return "Obese";
    }
}

string sendForAdults(double bmi) {
    if (bmi < 18.5) {
        return "Underweight";
    } else if (bmi >= 18.5 && bmi <= 24.9) {
        return "Normal weight";
    } else if (bmi >= 25.0 && bmi <= 29.9) {
        return "Overweight";
    } else {
        return "Obese";
    }
}

string sendForOlder(double bmi) {
    if (bmi < 22.0) {
        return "Possibly underweight";
    } else if (bmi >= 23.5 && bmi <= 27.0) {
        return "Generally healthy";
    }  else {
        return "Overweight or obese risk";
    }
}
