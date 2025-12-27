//Note 1:
#include <stdio.h>

// int main(void){
//     //side-by-side comparision of %s, %6s, %-6s
//     printf("%s\n", "H");
//     printf("%6s\n", "H"); //left aligned
//     printf("%-6s\n", "H"); //right aligned
// }

/*Output

|H|
|     H|
|H     |

*/


//Note 2: scanf() use with different separators and input format


//example 1: space separated
// int main(void){
    
//     //give name age and address in this exact format(e.g: AB 26 gr360)

//     char name[50] = "";
//     int age = 0;
//     char address[50];

//     printf("Give your name age and address space separated exactly in this format (e.g: AB 65 wolf540)\n");

//     scanf("%s %d %s", name, &age, address);

//     printf("Name: %s\nAge: %d\nAddress: %s", name, age, address);
    
//     return 0;
// }

/*output
Name: AB
Age: 6
Address: br879
*/


//Example2: comma and dash separated specifiers except %s

// int main(void){
    
//     char name[25] = "";
//     char address[50] = "";
//     char nationality[20] = "";
//     int age = 0;
//     float grade = 0.0f;
//     char gender = '\0';

//     printf("Give your name, address, nationality, age, grade, gender exactly as this given format. (e.g: AB wolf2665 Bangladeshi 27-5-M) \n");

//     //NOTE: scanf(%s,%s,%s) is not valid although we can take scanf("%d,%d,%f-%c-%d"). For %s we need to use scanset- %[^,] or we can use fgets() and sscanf combination to read whole line until '\0' including '\n' character with fgets() and extract values from a specific format to each individual variable using sscanf(buffer, %s,%s-%s %s,%d,%f-%c-%s)
//     scanf("%s %s %s %d-%f-%c", name, address, nationality, &age, &grade, &gender);

//     printf("Name: %s\n", name);
//     printf("Address: %s\n", address);
//     printf("Nationality: %s\n", nationality);
//     printf("Age: %d\n", age);
//     printf("Grade: %.2f\n", grade);
//     printf("Gender: %c\n", gender);

//     return 0;
// }


//Example 3: Let's try that fgets() and sscanf() combo with scanset %[^read-until] for %s

int main(void){
    
    char input_buffer[100] ="";

    char name[25] = "";
    char address[25] = "";
    char nationality[25] ="";
    int age = 0;
    float grade_avg = 0.0f;
    char gender = '\0';


    printf("Give your input exactly in this format- (e.g; name,address-age gender,nationality-grade_avg)\n");

    fgets(input_buffer, sizeof(input_buffer), stdin);
    sscanf(input_buffer, "%[^,],%[^-]-%d %c,%[^-]-%f", name, address, &age, &gender, nationality, &grade_avg);

    // printf("%s,%s-%d %c,%s-%.2f", name, address, age, gender, nationality, grade_avg);
    printf("Name: %s\n", name);
    printf("Address: %s\n", address);
    printf("Age: %d\n", age);
    printf("Gender: %c\n", gender);
    printf("Nationality: %s\n", nationality);
    printf("Gpa: %.2f\n", grade_avg);
    
    return 0;
}

/*OUTPUT
Give your input exactly in this format- (e.g; name,address-age gender,nationality-grade_avg)
Abul Bashar, Wolfintine60-27 M,Bangadeshi-5
Name: Abul Bashar
Address:  Wolfintine60
Age: 27
Gender: M
Nationality: Bangadeshi
Gpa: 5.00
*/

/*git message here: "/*  Correct usage of fgets() and sscanf() combination with help of scanset-%[^read-until].... Because string specifier %s does not work with comma separator or dash separator in scanf(). means scanf(""%s,%s,%s %s-%s"") is not valid while scanf(""%d,%d-%f %f"") appears to be valid. So we took the input as desired format using fgets() as a whole line then used sscanf to take values from that line using scanset for %s, because %s does not support spaces, and assigned those values to designated variables. "
*/



