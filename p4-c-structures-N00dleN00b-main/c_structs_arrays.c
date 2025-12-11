#include <stdio.h>
#include <string.h>

struct CVE {
    float cvss;
    char cveid[16];
    char description[101];
};

//create an array with five values

struct CVE create_cve(float my_cvss, char *my_cveid, char *my_desc) {
    // TODO: create a CVE struct and return it
    struct CVE n_cve;
    n_cve.cvss = my_cvss;

    if(strlen(my_cveid) < 16){
        strcpy(n_cve.cveid, my_cveid);
    }
    else{
        //Print string error
        printf("CVE ID too long \n");
        strncpy(n_cve.cveid, my_cveid, sizeof(n_cve.cveid) - 1);
        n_cve.cveid[16] = '\0';       
    }

    if(strlen(my_desc) < 101){
        strcpy(n_cve.description, my_desc);

    }
    else {
        printf("CVE Description too long \n");
        strncpy(n_cve.description, my_desc, sizeof(n_cve.description) - 1);
        n_cve.description[101] = '\0';
    }

    return n_cve;   

}

int print_cve(struct CVE cve) {
    // TODO: print out the CVE information
    printf("CVE ID: %s\n", cve.cveid);

    //uncomment after testing

    printf("CVSS Severity: %.6f\n", cve.cvss);
    printf("CVE Description: %s\n", cve.description);
}

int *inc_arr(int *arr, int arr_size, int increment) {
    // TODO: create a function inc_array() that increments all values of the the array by a constant amount supplied by argument.
    for (int i = 0; i < arr_size; i++) {
    arr[i] += increment; 
    }
}

int main() {

    // print the values and addresses of the array after initializaion, and again after the values have been updated.
     

    // create an array called var initialized with values 10,20,30,40,50.

    int var[5] = {10, 20, 30, 40, 50};
     //int *ptr[5];
    
    // create a separate pointer array to the address locations of this array.
    // Declare the 5 array
    int *pointers[5];

    // Initilize the array
    for (int i = 0; i < 5; i++) {
       pointers[i] = &var[i];
    }
  
     // print out the address and values of the array after initialization
    printf("Address of var: \n");
     for (int i = 0; i < 5; i++) {
        // Using (int*)&var[i] as a type casting expression
        // converts the i element to array var
        // pulled from stack overflow
        printf("Address of var[%d] = %p, Value of var[%d] = %d\n", i, (int*)&var[i], i, var[i]);
    }
    printf("\n");
    
  
     // call the inc_arr function to increase the array elements by 8
    inc_arr(var, 5, 8);
   
    printf("After increasing each element by 8:\n");
    // print out the values of the array after incrementing
    for(int i = 0; i < 5; i++){
        printf("value of var[%d]: = %d\n", i, var[i]);
    }


    // make the CVE, pulled from https://nvd.nist.gov/vuln/detail/CVE-2022-27255
    struct CVE ex_cve1;
    char idnum1[] = "CVE-2022-27255";
    char desc1[] = "In Realtek eCos RSDK 1.5.7p1 and MSDK 4.9.4p1, the SIP ALG function that rewrites SDP data has a sta";
    ex_cve1 = create_cve(9.8, idnum1,desc1);


    print_cve(ex_cve1);
    

    // make the CVE but too long ID and description, pulled from https://nvd.nist.gov/vuln/detail/CVE-2022-27255
    struct CVE ex_cve2;
    char idnum2[] = "CVE-2022-27255NIST";
    char desc2[] = "In Realtek eCos RSDK 1.5.7p1 and MSDK 4.9.4p1, the SIP ALG function that rewrites SDP data has a stack-based buffer overflow. This allows an attacker to remotely execute code without authentication via a crafted SIP packet that contains malicious SDP data.\n";

    //testing purposes
    ex_cve2 = create_cve(9.8, idnum2, desc2);
    print_cve(ex_cve2);

    

    return 0;
}