abstract class Payable {
  double calculateSalary();
}

mixin Taxable {
  // حساب الضرائب
  double taxRate = 0.05;

  double applyTax(double amount) {
    double tax = amount * taxRate;
    return amount - tax;
  }
}

abstract class Employee implements Payable {
  // هذا الكلاس الاساسي الي ننشئ فيه الكائنات
  int id;
  String name;
  double baseSalary;
  String department;
  Employee(this.id, this.name, this.baseSalary, this.department);
  String get role;

  void printInfo() {
    print(
      '[$id] ${name} | ${role} | ${department} | الراتب: ${calculateSalary()}',
    );
  }
}

// هنا معالجة دالة موظفين الدوام الكامل و رواتبهم بعد الضرائب و القروس بايمنت قبل
// و بعد عملية الاقتطاعات و الترفيعات
class FullTimeEmployee extends Employee with Taxable {
  double bonus;
  FullTimeEmployee(
    int id,
    String name,
    double baseSalary,
    String department,
    this.bonus,
  ) : super(id, name, baseSalary, department);
  @override
  String get role => 'دوام كامل';
  @override
  double calculateSalary() {
    double gross = baseSalary + bonus;
    return applyTax(gross);
  }
}

// هنا نحسب راتب المدير الي يتضمن مع الموظفين بدوام كامل
class Manager extends FullTimeEmployee {
  int teamSize;
  Manager(
    int id,
    String name,
    double baseSalary,
    String department,
    double bonus,
    this.teamSize,
  ) : super(id, name, baseSalary, department, bonus);
  @override
  String get role => 'مدير';

  @override
  double calculateSalary() {
    double base = super.calculateSalary();
    double allowance = teamSize * 20000;
    return base + allowance;
  }
}

// حساب الموظفين بدوام جزئي
class PartTimeEmployee extends Employee {
  double hourlyRate;
  double hours;
  PartTimeEmployee(
    int id,
    String name,
    String department,
    this.hourlyRate,
    this.hours,
  ) : super(id, name, 0, department);
  @override
  String get role => 'دوام جزئي';
  @override
  double calculateSalary() {
    return hourlyRate * hours;
  }
}

// قاعدة بيانات الموظفين
class EmployeeManager {
  List<Employee> employees = []; //هنا لو تبي سوي لستة بس انا خليتها بشكل ان المستخدم اي شي يدخله بيعرض له بيانات
  Map<int, Employee> employeesById = {}; // تكملة للفوق
  Set<String> departments = {}; //ايضا تكملة للفوق
  void addEmployee(Employee e) {
    // دالة اضافة الموظفين
    employees.add(e);
    employeesById[e.id] = e;
    departments.add(e.department);
  }

  void removeEmployee(int id) {
    // دالة حذف الموظفين
    Employee? e = employeesById[id];
    if (e != null) {
      employees.remove(e);
      employeesById.remove(id);
    }
  }

  Employee? findById(int id) {
    // دالة البحث عن الموظفين عبر الاي دي
    return employeesById[id];
  }

  List<Employee> getByDepartment(String dept) {
    //هنا دالة عرض الموظفين حسب الوزارة
    List<Employee> result = []; // فاضية عشان ناخذ المدخلات من المستخدم
    for (Employee e in employees) {
      if (e.department == dept) {
        result.add(e);
      }
    }
    return result;
  }
}

// هنا خدمة الرواتب
class PayrollService {
  static double getTotalSalary(List<Employee> list) {
    double total = 0;
    for (Employee e in list) {
      //هنا نلست كل الموظفين عشان نطلع لهم رواتب
      total = total + e.calculateSalary(); // هنا نحسب له الراتب
    }
    return total;
  }

  static Employee? getHighestPaid(List<Employee> list) {
    if (list.isEmpty) return null;
    // هنا نطلع الموظفين الي عندهم اعلى دخل من الرواتب
    Employee highest = list[0];
    for (Employee e in list) {
      if (e.calculateSalary() > highest.calculateSalary()) {
        highest = e;
      }
    }
    return highest;
  }
}

/* دالة DRY
المشتركة الي شقتني لين فهمت عليها
*/
void printAll(String title, List<Employee> list) {
  print('\n=== $title ==='); // هنا ننادي الدالة لمن نبي نعرض الموظفين للمستخدم
  for (Employee e in list) {
    e.printInfo();
  }
}

void main() {
  EmployeeManager manager = EmployeeManager();
  /*
هنا عندنا امثلة كيف تقدر تستفيد من الدوال و تناديها 
لو تبي سوي لستة بسيطة تعرض فيها نوع البيانات و وش يدخل عشان يضيف ووش يدخل عشان يحذف
*/
  manager.addEmployee(FullTimeEmployee(1, 'أحمد', 800000, 'المحاسبة', 100000));
  manager.addEmployee(Manager(2, 'سارة', 1200000, 'المحاسبة', 150000, 4));
  manager.addEmployee(PartTimeEmployee(3, 'علي', 'المبيعات', 5000, 80));

  printAll('كل الموظفين', manager.employees);
  printAll('قسم المبيعات', manager.getByDepartment('المبيعات'));

  print('\nالأقسام: ${manager.departments}');
  print('إجمالي الرواتب: ${PayrollService.getTotalSalary(manager.employees)}');
  print(
    'الأعلى راتباً: ${PayrollService.getHighestPaid(manager.employees)?.name}',
  );

  manager.removeEmployee(3);
  print('\nبعد حذف الموظف 3:');
  printAll('كل الموظفين', manager.employees);

  /*
Software Map ------------------------------------------------------------------------------------------------
1 ) manager.add -> addEmployee line 73 there we add/remove employes in a list
2 ) we use findById and getByDepartment to search via ID or Dept
3 ) we use class PayrollService in 131 to work with getTotalSalary() & getHighestPaid 
    also we are calling calculateSalary() in later scripts Lines 45 --> 49
4 ) we use printAll() func in Line 157 to print all Employee var from its list
5 ) we use Taxable as mixin to recall it in later script to cacu the emplo(types) or managers  in its getTotalSalary
 معليش لو نسيت شي لي خمس ايام اكتب فيه و نمت بريديت و ستاك اوفر فلو عشان فهمي باللغة ذي مره زق
 موفق ان شاء الله
-------------------------------------------------------------------------------------------------------------

نصيحة اختصر على نفسك و استعمل وسيلة ادخال بيانات 
حقت dart:io
لو تبي مثال ولو غالبا تعرف كيف بس هنا مثال مبسط

import "dart:io";

void main(){

  var username,password;
  print("username? ");username = stdin.readLineSync();username = username.toString();
  print("password? ");password = stdin.readLineSync();password = password.toString();
  if(username == "Storm" && password =="21"){
    print("login!");
  }else{
    print("exit!");
  }
}
*/
}
