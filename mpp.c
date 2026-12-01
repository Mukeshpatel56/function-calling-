/*write a program using function to display the message of india australia and
england. call one function from another function*/
        #include <stdio.h>
void england()/*declaration*/
{   printf("you are ingland\n");/*print*/
    return;/*end*/
}

    void australia()/*declaration*/
{      printf("you are austreliyan\n");/*print*/
        england();/*calling*/
        return;
}    
        void india()/*(3)function kin jaankaari deta hai*/
{        
        printf("you are india\n");/*(4)print karana hai*/
        australia();/*calling*/
            return;
}        
    
int main (){
    india();
    return 0 ;
}