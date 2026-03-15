 #include <iostream>
 using namespace std;
 main(){
 	//i++ , i+=1 , i=i+1
 	int contar=0;
 	for(int i=1;i<=10;i++){
 		cout<<i<<endl;
 		contar++;
	}
	cout<<"Ciclos: "<<contar<<endl;
	 
 	int a=0;
 	int contar2=0;
 	for(int a=4;a<=12;a+=2){
 		cout<<a<<endl;
 		contar2++;
	}
	cout<<"a fuera: "<<a<<endl;
	cout<<"Ciclos: "<<contar2<<endl;
	
	//de 10 a 0
	for (int i=10; i>=0; i--){
		cout<<i<<endl;
	}
	
	// con una condicional IF
	for (int i=0; i<10; i++){
		if(i==5){
			cout<<"if"<<endl;
			break;
		}
		cout<<i<<endl;
	}
	cout<<"Fuera del for"<<endl;

	// con una condicional IF
	for (int i=0; i<10; i++){
		if(i==5){
			cout<<"if"<<endl;
			continue;
		}
		cout<<i<<endl;
	}
	
	int datos[5] = {10,40,100,250,3000};
	for (int i=0;i<5;i++){
		cout<<datos[i]<<endl;
	}
	
	
	// tablas de multiplicar
	int tabla = 0, res = 0;
	cout<<"Ingrese tabla: ";
	cin>>tabla;
	for (int i=1;i<=10;i++){
		res = tabla * i;
		cout<<tabla<<" X "<<i<<" = "<<res<<endl;
	}

	// tablas de multiplicar con for anidado
	int inicio=0, fin=0, res2=0;
	cout<<"Ingrese tabla inicial";
	cin>>inicio;
	cout<<"Ingrese tabla final";
	cin>>fin;
	for(int rango=inicio;rango<=fin;rango++){
		cout<<"tabla del "<<rango<<endl;
		for (int i=1;i<=10;i++){
			res2 = rango * i;
			cout<<rango<<" X "<<i<<" = "<<res2<<endl;
		}
	}
	
	system("pause");
 }
