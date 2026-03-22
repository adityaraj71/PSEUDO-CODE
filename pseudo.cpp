// All Pseudo code is here
#include <iostream> 
using namespace std;

// DECLARE x : INTEGER
// DECLARE y : INTEGER
// DECLARE z : INTEGER
// READ x 
// READ y 
// Zz=x+y 
// PRINT z
int main() {
    int x, y, z;
    cin>>x;
    cin >>y;
    z = x + y;
    cout << "The sum is: " << z << endl;
    return 0;
}

// DECLARE x : INTEGER
// DECLARE square : INTEGER
// DECLARE cube : INTEGER
// READ x
// square = x*x
// cube = x*x*x    
// PRINT square, cube
int main() {
    int x;
    cin >>x;
    cout << "Square of x is: "<<x*x<<endl;    
    cout << "Cube of x is: "<<x*x*x<<endl;
}

// DECLARE r : INTEGER
// DECLARE v : REAL 
// CONSTANT pi = 3.14
// READ r
// v = (4.0/3.0)*pi*r*r*r
// PRINT v
int main() {
    int r;
    long long v;
    float pi = 3.14;
    cin >>r;
    v = (4.0/3.0)*pi*r*r*r;
    cout << "Volume of sphere is: "<< v<< endl;
}

// DECLARE a : INTEGER
// DECLARE b : INTEGER     
// DECLARE x : INTEGER
// DECLARE y : INTEGER
// READ a
// READ b
// x = a / b
// y = a % b
// PRINT x, y
int main() {
    int a,b,x,y;
    cin >>a;
    cin >>b;
    x=a/b;
    y=a%b;
    cout<<x<<" "<<y;
}

// DECLARE x= : INTEGER
// READ x
// IF x>= 5
// PRINT "x is greater than or equal to 5"
// END IF
int main() {    
    int x;
    cin >>x;
    if(x>=5){
        cout << "x is greater than or equal to 5" << endl;
    }
    return 0;
}

// DECLARE x= : INTEGER
// READ x
// IF x>= 5
// PRINT "x is greater than or equal to 5"
//ELSE
// PRINT "x is less than 5"
// END IF
int main() {    
    int x;
    cin >>x;
    if(x>=5){
        cout << "x is greater than or equal to 5" << endl;
    }
    else 
    cout <<"x is less than 5"<<endl;
    return 0;
}

// DECLARE n= : INTEGER
// READ n
// IF n MOD 2==0 THEN
// PRINT "n is even"
//ELSE
// PRINT "n is odd"
// END IF
int main() {    
    int x;
    cin >>x;
    if(x%2==0){
        cout << "n is even" << endl;
    }
    else 
    cout <<"n is odd"<<endl;
    return 0;
}

// DECLARE n= : INTEGER
// READ n
// IF n >=0 THEN
// PRINT "n is positive"
//ELSE
// PRINT "n is neagative"
// END IF
int main() {    
    int x;
    cin >>x;
    if(x>=0){
        cout << "n is positive" << endl;
    }
    else 
    cout <<"n is negative"<<endl;
    return 0;
}

// DECLARE x= : INTEGER
// DECLARE y= : INTEGER
// READ x
// READ y
// IF x >y THEN
// PRINT "x is greater than y"
//ELSE
// PRINT "y is greater than x"
// END IF
int main() {    
    int x,y;
    cin >>x>>y;
    if(x>y){
        cout << "x is greater than y" << endl;
    }
    else 
    cout <<"y is greater than x"<<endl;
    return 0;
}

// DECLARE x= : INTEGER
// DECLARE y= : INTEGER
// READ x
// READ y
// IF x >y THEN
// PRINT "x is greater than y"
//ELSE IF x<y THEN
// PRINT "y is greater than x"
// ELSE 
// PRINT "same value"
// END IF
int main() {    
    int x,y;
    cin >>x>>y;
    if(x>y)
        cout << "x is greater than y" << endl;
    else if (x<y)
    cout <<"y is greater than x"<<endl;
    else 
    cout <<"same value"<<endl;
    return 0;
}

// DECLARE dbms= : INTEGER
// DECLARE ds= : INTEGER
// DECLARE ml= : INTEGER
// DECLARE cn= : INTEGER
// DECLARE ada= : INTEGER
//DECLARE toatl : INTEGER
// READ dbms,ds,ada,ml,cn
// total=(dbms+ds+ada+ml+cn)/5
// IF` total >= 90 THEN
// PRINT "Grade A"
// ELSE IF total >= 80 THEN    
// PRINT "Grade B"
// ELSE IF total >= 70 THEN
// PRINT "Grade C"
// ELSE IF total >= 60 THEN
// PRINT "Grade D"
// ELSE
// PRINT "Grade F"
// END IF
int main() {
    int dbms, ds, ml, cn, ada;
    float total;
    cin >> dbms >> ds >> ada >> ml >> cn;
    total = (dbms + ds + ada + ml + cn) / 5.0;
    if (total >= 90)
        cout << "Grade A" << endl;
    else if (total >= 80)
        cout << "Grade B" << endl;
    else if (total >= 70)
        cout << "Grade C" << endl;
    else if (total >= 60)
        cout << "Grade D" << endl;
    else
        cout << "Grade F" << endl;
    return 0;
}

// DECLARE X= INTEGER 
// DECLARE Y= INTEGER 
// READ X,Y
// IF X>0 && Y>0 
// PRINT "First Quadrant"
// ELSE IF X<0 && Y>0  
// PRINT "Second Quadrant"
// ELSE IF X<0 && Y<0
// PRINT "Third Quadrant"
// ELSE IF X>0 && Y<0
// PRINT "Fourth Quadrant"
// ELSE
// PRINT "Origin"
// END IF

int main() {
    int x, y;
    cin >> x >> y;
    if (x > 0 && y > 0)
        cout << "First Quadrant" << endl;
    else if (x < 0 && y > 0)
        cout << "Second Quadrant" << endl;
    else if (x < 0 && y < 0)
        cout << "Third Quadrant" << endl;
    else if (x > 0 && y < 0)
        cout << "Fourth Quadrant" << endl;
    else
        cout << "Origin" << endl;
    return 0;
}

// DECLARE uid = STRING
// DECLARE pass = STRING
// READ uid, pass
// IF uid == "TIT"
//        IF pass == "1234" THEN
//          PRINT "Login successful"
//       ELSE
//           PRINT "WRONG PASSWORD"
// ELSE 
// PRINT "WRONG UID OR PASSORD"
// END IF 
int main(){
    string uid, pass;
    cin >>uid>>pass;
    if (uid=="TIT"){
        if (pass=="1234"){
            cout <<"Login successful"<<endl;
        }
        else 
        cout <<"WRONG PASSWORD"<<endl;
    }
    else
        cout <<"WRONG UID OR PASSWORD"<<endl;
}

// DECLARE VALUE = INTEGER
// READ value 
// CASE OF VALUE 
// 1: PRINT"ONE"
// 2: PRINT"TWO"
// 3: PRINT"THREE"
// 4: PRINT"FOUR"
// OTHERWISE
// PRINT"WRONG"
// END CASE
int main() {
    int value;
    cin >> value;
    switch(value) {
        case 1:
            cout << "ONE";
            break;
        case 2:
            cout << "TWO";
            break;
        case 3:
            cout << "THREE";
            break;
        case 4:
            cout << "FOUR";
            break;
        default:
            cout << "WRONG";
    }
}

//  WHILE LOOP CONTROL STATEMENTS

// DECLARE i= INTEGER
// SET i=1
// REPEAT // DO
// PRINT i
// INCREMENT i
// UNTIL I<=10  // WHILE
//END WHILE
int main(){
    int i=1;
  do
  {
        cout <<i<<" ";
        i++;
  } while (i<=10); 
}

// DECLARE i = INTEGER 
// DECLARE num = INTEGER
// READ num 
// SET i = 1
// WHILE i<=10
// PRINT i*num
// INCECREMENT i
// END WHILE
int main(){
    int i=1, num;
    cin >>num;
    while (i<=10){
        cout <<i*num<<" ";
        i++;
    }
}

//SUM OF THE SERIES 
//DECLARE n= INTEGER
// DECLARE sum= INTEGER 
// READ N
// sum = 0
// FOR i = 1 TO N 
// sum =sum +i
// END FOR 
// PRINT sum
int main (){
    int n, sum=0;
    cin >>n;
    for (int i =1; i<n; i++){
        sum =sum+i;
    }
    cout <<sum<<endl;
}

//SUM OF SQUARED N SERIES
// DECLARE n: INTEGER
// DECALARE sum = INTEGER
// READ n
// sum =0
//FOR i = 1 TO N
//sum =sum + i*i
// END FOR
//PRINT sum
int main (){
    int n, sum =0;
    cin>>n;
    for (int i =1; i<n; i++){
     sum  = sum + (i*i);
    }
cout <<sum<<endl;
}

//DECLARE n =INTEGER
//DECLARE sum=0
//READ n
//sum =0
//FOR i= 1 TO n
//sum =sum +(1/i)
//END FOR
//PRINT sum
int main(){
    int n, sum=0;
    cin >>n;
    for(int i= 1; i<n; i++){
        sum = sum +(1/i);
    }
    cout <<sum<<endl;
}

//DECLARE n =INTEGER
//DECLARE sum=0
//READ n
//sum =0
//FOR i= 1 TO n
//sum =sum +(1/(i*i))
//END FOR
//PRINT sum
int main(){
    int n, sum=0;
    cin >>n;
    for(int i= 1; i<n; i++){
        sum = sum +(1/(i*i));
    }
    cout <<sum<<endl;
}
//JUMP , BREAK , CONTINUE, RETURN, GOTO
//FOR i= 1 TO 10
//IF i==5 THEN 
// BREAK 
// END IF 
// PRINT i
// END FOR   // 12345 OUTPUT 

//FOR i= 1 TO 10
//IF i==5 THEN 
// CONTINUE
// END IF 
// PRINT i
// END FOR   // 1 2 3 4 6 7 8 9 10 OUTPUT

//FOR i= 1 TO 10   // even number output
//IF i MOD 2 <> 0  THEN 
// CONTINUE
// END IF 
// PRINT i
// END FOR  // 2 4 6 8 10 OUTPUT

//FOR i= 1 TO 10    // odd number output
//IF i MOD 2 == 0  THEN 
// CONTINUE
// END IF 
// PRINT i
// END FOR   // 1 3 5 7 9 OUTPUT

// REVERE A NUMBER
//DECLARE n= INTEGER
//DECLARE b= INTEGER
//DECLARE r= INTEGER
// SET b=0
// READ n 
// WHILE n>0
// r= n%10
//b= b*10 + r
//n= n/10
//END WHILE 
//PRINT b
int main (){
    int n,r,b = 0;
    cin >>n;
while (n>0)
{r= n%10;
    b= b*10 + r;
    n = n/10;
}
cout <<b<<endl;
}
  
// FIND PALINDROME NUMBER
//DECLARE n= INTEGER
//DECLARE b= INTEGER
//DECLARE r= INTEGER
//DECLARE x= INTEGER
// SET x=n
// SET b=0
// READ n 
// WHILE n>0
// r= n%10
//b= b*10 + r
//n= n/10
//END WHILE 
//PRINT b
int main (){
    int n,r,b = 0, x;
    cin >>n;
    x=n;
while (n>0){
    r= n%10;
    b= b*10 + r;
    n = n/10;
}
if (x==b) {
cout<<"PALINDROME"<<endl;
} else {
 cout<<"NOT PALINDROME"<<endl;
}
}

// FIND ARMSTRONG NUMBER   153 = 1^3 + 5^3 + 3^3
//DECLARE n= INTEGER
//DECLARE b= INTEGER
//DECLARE r= INTEGER
//DECLARE x= INTEGER
// SET x=n
// SET b=0
// READ n 
// WHILE n>0
// r= n%10
//b= b+ (r*r*r)
//n= n/10
//END WHILE 
// IF x==b
// PRINT "ARMSTRONG NUMBER"
//  ELSE 
//  PRINT "NOT ARMSTRONG NUMBER"
//END IF
int main (){
    int n,r,b = 0, x;
    cin >>n;
    x=n;
while (n>0){
    r= n%10;    
    b= b+ (r*r*r);
    n = n/10;
}
if (x==b) {
cout<<"ARMSTRONG NUMBER"<<endl;
} else {
 cout<<"NOT ARMSTRONG NUMBER"<<endl;
}
}

//SUM OF DIGITS
//DECLARE n= INTEGER
//DECLARE b= INTEGER
//DECLARE r= INTEGER
//DECLARE sum= INTEGER
// SET sum=0
// READ n
// WHILE n>0
// r= n%10
//n= n/10
//SUM = sum + r
//END WHILE
//PRINT sum
int main (){
    int n,r,sum = 0;
    cin >>n;
while (n>0){
    r= n%10;    
    n = n/10;
    sum = sum + r;
}
cout <<sum<<endl;
}

// COUNT ALL DIGIT OF NUMBER 
//DECLARE n= INTEGER
//DECLARE count= INTEGER
// SET count=0
// READ n
// WHILE n>0
//n= n/10
// INCREMENT count
//END WHILE
//PRINT count
int main (){
    int n,r,count = 0;
    cin >>n;
while (n>0){
    r= n%10;    
    n = n/10;
    count = count + 1;
}
cout <<count<<endl;
}

//FIND DIGIT IN AN INTEGER NUMBER 
//DECLARE r= INTEGER
//DECLARE n= INTEGER
//DECLARE d= INTEGER
//DECLARE found = BOOLEAN
// SET found = FALSE
//SET d=n
// READ d
// WHILE n>0
// r= n%10
//n= n/10
// IF r==d THEN
// SET found = TRUE
//BREAK
// END IF
//END WHILE
// IF found == TRUE THEN
// PRINT "FOUND"
// ELSE
// PRINT "NOT FOUND"
// END IF
int main (){
    int n,r,d;
    bool found = false;
    cin >>d;
    n=d;
while (n>0){
    r= n%10;
    n = n/10;
    if (r==d){
        found = true;
        break;
    }
}
if (found == true)
    cout <<"FOUND"<<endl;
else 
    cout <<"NOT FOUND"<<endl;
}

// HOW MANY TIMES A DIGIT OCCURS IN AN INTEGER NUMBER
//DELCARE n= INTEGER
//DECLARE r= INTEGER
//DECLARE d= INTEGER
//DECLARE count= INTEGER
//DECLARE found = BOOLEAN 
// SET found = FALSE
// READ n
//SET count =0
//WHILE n>0
// r= n%10
//n= n/10
// IF r==d THEN
// INCREMENT count
// END IF
//END WHILE 
int main (){
    int n, d, r, c =0;
    bool found = false;
    cin >>n;
    d=n;
while (n>0){
    r= n%10;
    n = n/10;
    if (r==d){
        c++;
    }
}
}

// FIBONACCI SERIES
//DECLARE n= INTEGER
//DECLARE a= INTEGER
//DECLARE b= INTEGER
//DECLARE c= INTEGER
// SET a=0
// SET b=1
// READ n
// FOR i=1 TO n
// PRINT a
// c= a+b
// a=b
// b=c
int main (){
    int n, a=0, b=1, c;
    cin >>n;
    for (int i=1; i<=n; i++){
        cout <<a<<" ";
        c= a+b;
        a=b;
        b=c;
    }
}

// PRIME NUMBER
//DECLARE n= INTEGER
//FOR i=2 TO n-1
// IF n MOD i == 0 THEN
// PRINT "NOT PRIME"   
// BREAK
// END IF
// END FOR
// IF i==n THEN
// PRINT "PRIME"
// END IF
int main (){
    int n;
    cin >>n;
    int i;
    for (i=2; i<n; i++){
        if (n%i==0){
            cout <<"NOT PRIME"<<endl;
            break;
        }
    }
    if (i==n)
        cout <<"PRIME"<<endl;
}

// 1D AND 2D ARRAYS
// MAX ELEMENT
// DECLARE a : ARRAY[5] OF INTEGER
// DECLARE max : INTEGER
// FOR i ← 0 TO 4
//     READ a[i]
// END FOR
// SET max ← a[0]
// FOR i ← 0 TO 4
//     IF a[i] > max THEN
//         SET max ← a[i]
//     END IF
// END FOR
// PRINT max

int main() {
    int a[5], max;
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }
    max = a[0];
    for (int i = 0; i < 5; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    cout << max;
    return 0;
}

// MIN ELEMENT
// DECLARE a : ARRAY[10] OF INTEGER
// DECLARE min : INTEGER
// FOR i ← 0 TO 9
//     READ a[i]
// END FOR
// SET min ← a[0]
// FOR i ← 0 TO 9
//     IF a[i] < min THEN
//         SET min ← a[i]
//     END IF
// END FOR
// PRINT min
int main() {
    int a[10], min;
    for (int i = 0; i < 10; i++) {
        cin >> a[i];
    }
    min = a[0];
    for (int i = 0; i < 10; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    cout << min;
    return 0;
}

// 2D ARRAY
// DECLARE x : ARRAY[2][2] OF INTEGER
// FOR r ← 0 TO 1
//     FOR c ← 0 TO 1
//         READ x[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 1
//     FOR c ← 0 TO 1
//         PRINT x[r][c]
//     END FOR
// END FOR
int main() {
    int x[2][2];
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            cin >> x[r][c];
        }
    }
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            cout << x[r][c] << " ";
        }
        cout << endl;
    }
    return 0;
}

// SUM OF 2x2 MATRIX ELEMENTS
// DECLARE a : ARRAY[2][2] OF INTEGER
// DECLARE sum : INTEGER
// SET sum ← 0
// FOR r ← 0 TO 1
//     FOR c ← 0 TO 1
//         READ a[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 1
//     FOR c ← 0 TO 1
//         SET sum ← sum + a[r][c]
//     END FOR
// END FOR
// PRINT sum
int main() {
    int a[2][2], sum = 0;
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            cin >> a[r][c];
        }
    }
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            sum += a[r][c];
        }
    }
    cout << sum;
    return 0;
}

// COUNT EVEN & ODD IN 3x3 MATRIX
// DECLARE a : ARRAY[3][3] OF INTEGER
// DECLARE countEven : INTEGER
// DECLARE countOdd : INTEGER
// SET countEven ← 0
// SET countOdd ← 0
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         READ a[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         IF a[r][c] MOD 2 = 0 THEN
//             INCREMENT countEven
//         ELSE
//             INCREMENT countOdd
//         END IF
//     END FOR
// END FOR
// PRINT countEven
// PRINT countOdd
int main() {
    int a[3][3];
    int count_even = 0, count_odd = 0;
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            cin >> a[r][c];
        }
    }
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            if (a[r][c] % 2 == 0)
                count_even++;
            else
                count_odd++;
        }
    }
    cout << count_even << endl;
    cout << count_odd;
    return 0;
}

//ADDITION OF TWO MATRICES (3×3)
// DECLARE x : ARRAY[3][3] OF INTEGER
// DECLARE y : ARRAY[3][3] OF INTEGER
// DECLARE z : ARRAY[3][3] OF INTEGER
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         READ x[r][c]
//         READ y[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         SET z[r][c] ← x[r][c] + y[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         PRINT z[r][c]
//     END FOR
// END FOR
int main() {
    int x[3][3], y[3][3], z[3][3];
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            cin >> x[r][c];
            cin >> y[r][c];
        }
    }
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            z[r][c] = x[r][c] + y[r][c];
        }
    }
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            cout << z[r][c] << " ";
        }
        cout << endl;
    }
    return 0;
}

//SUBTRACTION OF MATRICES (3×3)
// DECLARE x : ARRAY[3][3] OF INTEGER
// DECLARE y : ARRAY[3][3] OF INTEGER
// DECLARE z : ARRAY[3][3] OF INTEGER
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         READ x[r][c]
//         READ y[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         SET z[r][c] ← x[r][c] - y[r][c]
//     END FOR
// END FOR
// FOR r ← 0 TO 2
//     FOR c ← 0 TO 2
//         PRINT z[r][c]
//     END FOR
// END FOR
int main() {
    int x[3][3], y[3][3], z[3][3];
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            cin >> x[r][c];
            cin >> y[r][c];
        }
    }
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            z[r][c] = x[r][c] - y[r][c];
        }
    }
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            cout << z[r][c] << " ";
        }
        cout << endl;
    }
    return 0;
}

// READ & PRINT ARRAY (SIZE 5)
// DECLARE a : ARRAY[5] OF INTEGER
// FOR i ← 0 TO 4
//     READ a[i]
// END FOR
// FOR i ← 0 TO 4
//     PRINT a[i]
// END FOR
int main() {
    int a[5];
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}

//SUM OF ARRAY (SIZE 6)
// DECLARE arr : ARRAY[6] OF INTEGER
// DECLARE sum : INTEGER
// SET sum ← 0
// FOR i ← 0 TO 5
//     READ arr[i]
// END FOR
// FOR i ← 0 TO 5
//     SET sum ← sum + arr[i]
// END FOR
// PRINT sum
int main() {
    int arr[6], sum = 0;
    for (int i = 0; i < 6; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < 6; i++) {
        sum += arr[i];
    }
    cout << sum;
    return 0;
}