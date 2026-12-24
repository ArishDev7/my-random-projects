#include <stdio.h>
int main() {
	int i;
	for(i = 1; i<=10; i++) {

		printf("( ? ) current wave -> %i\n",i);
		if(i == 3) {
			printf("( ! ) there we go!! its 3!!\n");
			continue;
		}

	}


	return 0;
}
