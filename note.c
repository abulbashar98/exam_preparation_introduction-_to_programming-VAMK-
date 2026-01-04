#include <stdio.h>

//***Note 1: use of format specifiers. left and right alignment.                                                                                                                                                                                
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


//***Note 2: scanf() use with different separators and input format, use of combination of fgets() amd sscanf() with scanset-%[^read-until]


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

/*Output:
Give your name, address, nationality, age, grade, gender exactly as this given format. (e.g: AB wolf2665 Bangladeshi 27-5-M)
AB wolf60 Bengali 27-5-M
Name: AB
Address: wolf60
Nationality: Bengali
Age: 27
Grade: 5.00
Gender: M
*/


//Example 3: Let's try that fgets() and sscanf() combo with scanset %[^read-until] for %s

// int main(void){
    
//     char input_buffer[100] ="";

//     char name[25] = "";
//     char address[25] = "";
//     char nationality[25] ="";
//     int age = 0;
//     float grade_avg = 0.0f;
//     char gender = '\0';


//     printf("Give your input exactly in this format- (e.g; name,address-age gender,nationality-grade_avg)\n");

//     fgets(input_buffer, sizeof(input_buffer), stdin);
//     sscanf(input_buffer, "%[^,],%[^-]-%d %c,%[^-]-%f", name, address, &age, &gender, nationality, &grade_avg);

//     // printf("%s,%s-%d %c,%s-%.2f", name, address, age, gender, nationality, grade_avg);
//     printf("Name: %s\n", name);
//     printf("Address: %s\n", address);
//     printf("Age: %d\n", age);
//     printf("Gender: %c\n", gender);
//     printf("Nationality: %s\n", nationality);
//     printf("Gpa: %.2f\n", grade_avg);
    
//     return 0;
// }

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


//***Note 3: Leap year logic
// if((input_year % 400 == 0) || (input_year % 4 == 0 && input_year % 100 != 0))


//***Note 4: generating random number in a range
// array[i] = MIN_RAND + rand() % (MAX_RAND - MIN_RAND + 1);

//practice 1:

// #include <stdlib.h>
// #include <time.h>

// #define MAX_RAND 40
// #define MIN_RAND -40

// int main(void){
//     int array[15];
//     srand(time(NULL));

//     for(int i = 0; i < 15; i++){
//         array[i] = MIN_RAND + rand() % (MAX_RAND - MIN_RAND + 1);
//         printf("%d\n", array[i]);
//     }
    
//     return 0;
// }



//***Note 5: create reverse array from original array
//  reversed_array[i] = original_array[ARRAY_SIZE - 1 - i];



//*****Note 6: strlen, strcpy, strcmp, strcat, strchr, strstr, strtok -> using string.h library and manual conversion as well

#include <string.h>

//first: strlen....
/*
int main(void){
    // char array[25] = "Hello c programming";  // 19
    // char array[25] = {"I am inside this brace"}; // 22
    char array[25] = {'i', 'L', 'Y', '\0'}; // 3

    int length = strlen(array);

    printf("%d", length);

    return 0;
}
*/    

/*
// Manual

int main(void){
    
    char array[25] = "Hello c programming";

    int i = 0;
    int length = 0;

    while(array[i] != '\0'){

         i++;
         length++;

    }

    printf("%d", length); // 19

    return 0;
}
*/

// Second: strcpy....

/*
int main(void){
     
    char array[100] = "I love programming, i hope to find a career path in future";
    char dest[100] = "";

    strcpy(dest, array);

    printf("%s\n", dest);


    //Manual 
     int i = 0;
    while(array[i] != '\0'){
         
        dest[i] = array[i];
        i++;
    
    }
    printf("%s", dest);
    
    return 0;
}
*/

// third: strcmp....

/*
int main(void){

    char array1[250] = "I have to compare you, i am sorry.";
    char array2[250] = "I am the one people used to comare others with.";
    char array1cpy[250] = "I have to compare you, i am sorry.";

    // printf("%d\n", strcmp(array1, array2)); // 1 when not equal
    // printf("%d", strcmp(array1, array1cpy)); // 0 equal

    //Manual

    int i = 0;
    while(array1[i] != '\0'){
        if(array1[i] != array1cpy[i]){
            printf("not equal\n");
            return 1;
        }
        else{
            i++;
        }
     }
     
     printf("equal\n");
     return 0;
}
*/     

// fourth: strcat.....

/*
int main(void){
    
    char array[50] = "I love ";
    char add_text[50] = "Bananas";

    strcat(array, add_text);

    printf("%s\n", array);

    //Manual

    int length_of_array = strlen(array);

    int i = 0;
    while(add_text[i] != '\0'){
        array[length_of_array + i] = add_text[i];
        i++;
    }

    array[length_of_array + i] = '\0';

    printf("%s", array);

    return 0;
}
*/


int main(void){
    
    int price = 0;
    char gender = 'M';
    char nationality[25] = "Bangladeshi";
    float grade = 3.99;
    double pi = 3.15197276;

    return 0;
}







