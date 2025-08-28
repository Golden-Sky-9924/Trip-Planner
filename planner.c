#include <stdio.h>

int main() {
	
	int i, y, z,
	    c_imanya,  c_pabasara, c_ashani, 
	    total_imanya=0, total_pabasara=0, total_ashani=0;

	int m=1, n=1, o=1;
	float average_imanya, average_pabasara, average_ashani;
			
		printf("To Imanya:");
		printf("How many cycles can you remember? ");
		scanf("%d", &i);

		while(m<(i+1)) {
			printf("          Enter %d :", m);
			scanf("%d", &c_imanya);

			total_imanya=total_imanya+c_imanya;

			m=m+1;
		}
		average_imanya=(total_imanya)/i;
		printf("          Average menstrual cyle days of Imanya is %.2f", average_imanya);



		


return 0;
}
