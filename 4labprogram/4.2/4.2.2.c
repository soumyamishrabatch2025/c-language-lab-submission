#include <stdio.h>

// Enum to track the type of data stored in the union
enum Type {
    INTEGER,
    FLOATING_POINT
};

// Union definition
union Data {
	int integer;
	float floating_point;
};

// Structure definition to track the type of data stored in the union
struct DataStruct{
	union Data data;
	enum Type type;
};
int main() {
    // Initialize and print the union variables
   struct DataStruct data1, data2;

    // Input for variable1
   scanf("%d", &data1.data.integer);
    data1.type = INTEGER;

    // Clear the input buffer
   int ch ;
	while((ch = getchar()) !='\n' && ch != EOF){}
	
	
	// Input for variable2
    scanf ("%f", &data2.data.floating_point);
	data2.type = FLOATING_POINT;
	
    // Print variable1
	   if (data1.type == 0){
		   printf ("%d\n",data1.data.integer);
	   }else if (data1.type==1){
		   printf ("%.1f\n", data1.data.floating_point);
	   }
    // Print variable2
   if (data2.type ==0){
	   printf("%d\n",data2.data.integer);
   }else if (data2.type==1){
	   printf("%.1f\n", data2.data.floating_point);
   }

	return 0;
}