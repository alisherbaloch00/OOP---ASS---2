 #include<iostream>
 using namespace std;
 class employe {
	 string n; 
	 int i; 
	 float s; 
	 static int t; 
	 const string cm; 
 public:
	 employe(string x, int y, float z) :cm("tech solutions ") {
		 n = x;
		 i = y;
		 s = z;
		 t++;
	 }
	 employe(const employe& o) : cm(" tech solutions ") {
		 n = o.n;
		 i = o.i;
		 s = o.s;
		 t++;
	 }
	 void set(string x, int y, float z) {
		 this->n = x;
		 this->i = y;
		 this->s = z;
	 }
	 void show() const {
		 cout << " company name is " << cm << endl;
		 cout << " the name is " << n << endl;
		 cout << " the id is " << i << endl;
		 cout << " the salary is " << s << endl;
	 }
	 static void total() {
		 cout << " Total employe " << t << endl;
	 }

 };

 int employe::t = 0;
employe makeobject(){
	employe m("Ali", 22, 70000);
	return m;
}
void fun(employe e){
cout << "inside function" << endl;
	e.show();
}
int main(){
	employe a("Asad", 1, 30000);
	employe b("Ali", 2, 20000);
	a.show();
	b.show();
	employe::total();
	employe* p = new employe("shan", 3, 40000);
	p->show();
	employe::total();
	employe c = *p;
	cout << "copy:" << endl;
	c.show();
	delete p;
	fun(a);
	employe d = makeobject();
	cout << "returned object" << endl;
	d.show();
	employe e1("hamza",4, 50000);
	employe e2 = e1;
	cout << "Before change" << endl;
	e1.show();
	e2.show();
	e1.set("Changed", 10, 60000);
	cout << "After change" << endl;
	e1.show();
	e2.show();
	return 0;
}
