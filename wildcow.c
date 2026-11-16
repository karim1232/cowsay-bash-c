#include <stdio.h>
#include <unistd.h>


void update(){
	printf("\033[H\033[J");
}

void gotoxy(x,y){
	printf("\033[%d;%dH",x,y);
}



void wildcow(){
	for(int i=0;i<100;i++){
		usleep(90000);
		update();
		gotoxy(6,125-i);
	       	printf("         ^__^\n");
	       	gotoxy(7,125-i);
	       	printf("         (oo)\\_______\n");
	       	gotoxy(8,125-i);
	       	printf("         (__)\\        )\\/\\\n"); 
		gotoxy(9,125-i);
		printf("             \\\\----w \\\n");
		gotoxy(10,125-i);
		printf("              \\\\     \\\\\n");
		gotoxy(6,5);
        	printf("         ^__^\n");
        	gotoxy(7,5);
        	printf("         (oo)\\_______\n");
        	gotoxy(8,5);
        	printf("         (__)\\        )\\/\\\n");
        	gotoxy(9,5);
       	 	printf("             ||----w  |\n");
       		gotoxy(10,5);
        	printf("             ||      ||\n");
	}
	update();
	for(int i=0;i<25;i++){
		usleep(50000);
		gotoxy(6,26);
		printf("         ^__^\n");
		gotoxy(7,26);
		printf("         (oo)\\_______\n");
		gotoxy(8,26);
		printf("         (__)\\        )\\/\\\n");
		gotoxy(9,26);
		printf("             ||----w  |\n");
		gotoxy(10,26);
		printf("             ||      ||\n");	
		gotoxy(6,5);
		printf("             ^__^\n");
		gotoxy(7,5);
		printf("     _______/ (-o)\n");
		gotoxy(8,5);
		printf(" /\\/(       / (__)");
		gotoxy(9,5);
		printf("    |  w----||   U\n");
		gotoxy(10,5);
		printf("    ||      ||   \n");
		sleep(0.5);
		update();
		gotoxy(6,26);
                printf("         ^__^\n");
                gotoxy(7,26);
                printf("         (oo)\\_______\n");
                gotoxy(8,26);
                printf("         (__)\\        )\\/\\\n");
                gotoxy(9,26);
                printf("             ||----w  |\n");
                gotoxy(10,26);
                printf("             ||      ||\n");
		gotoxy(6,5);
                printf("             ^__^\n");
                gotoxy(7,5);
                printf("      _______/(-o)\n");
                gotoxy(8,5);
                printf(" /\\/(        /(__)");
                gotoxy(9,5);
                printf("    |  w----||  U \n");
                gotoxy(10,5);
                printf("    ||      ||   \n");
		sleep(0.5);
	}
}

int main(void){
	wildcow();
	


	return 0;

}
