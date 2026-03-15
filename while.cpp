  #include <iostream>
 using namespace std;
 main(){
 	//Condicion es verdadera
 	int i=0;
 	while(i<5){
 		cout<<"while: "<<i<<endl; 
 		i++;
	}
	
 	//No valida si es verdadera
 	int a=5;
 	do{
 		cout<<"do while: "<<a<<endl;
 		a--;
	}while(a>0);
 
  	//
  	char respuesta;
 	do{
 		cout<<"Desea agregar otro valor S/N ";
 		cin>>respuesta;
	}while(respuesta=='s' || respuesta=='S');
	
 	
 	system("pause");
 }
