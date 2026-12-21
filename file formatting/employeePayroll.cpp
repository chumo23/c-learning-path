#include <iostream>
#include <fstream>
#include <iomanip>

const double TAX_RATE = 0.05;
const double EPF_RATE = 0.11;
//function prototyped
void calculatePayroll(std::string& ,std::string& ,int ,int );


int main (){

//readFile 
    

//variable need for each function
std::string employee_id ="" ; std::string name="" ; int hours=0 ; int rate=0;
//calculatePayroll


//statistics

//

std::ifstream employeeinput("employee.txt");
    while (employeeinput >> employee_id >> name >> hours >> rate){
        
        std::string& employeeID = employee_id;
        std::string& name_employee = name;
        int& working_hours = hours;
        int& rate = rate;
        calculatePayroll(employeeID,name_employee,working_hours,rate ); 
        
    }
    employeeinput.close(); 

}


void calculatePayroll(std::string& employeeID ,std::string& name, int hours, int rate){
    
    double overtime;
    double regular_pay,overtime_pay;
    if (hours <=40){
        regular_pay = hours*rate;
        overtime_pay = 0; 
        
    } 
    else {
        regular_pay = hours * rate; 
        overtime = hours - 40 ; 
        overtime_pay = overtime * rate *1.5;

    }

    double gross_pay = regular_pay + overtime_pay;
    double tax = gross_pay* TAX_RATE ;
    double epf = gross_pay * EPF_RATE ;
    double net_pay = gross_pay - tax - epf;
    std::fstream openEmployee("payroll.txt" , std::ios::app);
    std::cout << std::fixed << std::setprecision(2);
    openEmployee  << std::left << std::setw(6) << employeeID << std::setw(6) << name << std::right << std::setw(8)<<gross_pay <<std::setw(8)<< tax << std::setw(8)<<epf << std::setw(8) << net_pay << std::endl;
    openEmployee.close();  

}