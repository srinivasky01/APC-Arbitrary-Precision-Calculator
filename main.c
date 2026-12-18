#include "Calulator.h"

int main(int argc,char*argv[])
{
    Dlist num1 = {NULL,NULL};
    Dlist num2 = {NULL,NULL};
    Dlist result = {NULL,NULL};

    //CLA VALIDATION //
    if(argc!=4)
    {
        printf("Invalid Input\n");
        printf("Input should be:./a.out num1 operator num2");
        return e_failure;
    }

    //Create list one//
    if(create_list(&num1,argv[1])==e_failure)
    {
        printf("Error:Unable to Create a List 1\n");
        return e_failure;
    }

    //Create list two//
    if(create_list(&num2,argv[3])==e_failure)
    {
        printf("Error:Unable to Create a List 2\n");
        return e_failure;
    }

    if(perform_operation(&num1,&num2,&result,argv[2])==e_success)
    {
        print_list(result.head);
    }
    else{
        printf("Unable to Perform Operation\n");
        return e_failure;
    }

    return 0;
}