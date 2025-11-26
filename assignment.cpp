#include <iostream>
#include <string>
#include <cstdlib> // for system()

using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//
int main(int argc, char** argv) { 
	int choice;
	//show options to the user
	cout <<"what do you want to do?"<< endl;
	cout <<"1. convert PDF to word"<< endl;
	cout <<"2. compress a file"<< endl;
	cout <<"3. convert image to PNG"<< endl;
	cout <<"4. enter your choice:";
	cin >>choice;
	
	cin.ignore(); // clear leftover input
	if (choice==1){
	// ------PDF to word-------
	string pdffile, outdir;
	cout <<"enter PDF file name:";
	getline(cin, pdffile);
	cout <<"enter output folder(press enter for current folder):";
	getline(cin , outdir);
	
	if (outdir.empty()){
		outdir ="."; 
	}
	string command = "soffice--headless---convert---to docx \""  
	 +pdffile+ "\" ---outdir\""+ outdir+ "\"";
	
	cout <<"running: "<< command << endl;
	int result =system(command.c_str());
	if (result==0){
		cout <<"PDF converted to wword successfully!"<< endl;
	} else{
		cout <<"conversion failed."<< endl;
	}
	}
	   else if (choice==2){
	   	//---compress file-------
	   	string filename;
	   	cout <<"enter the you want to compress:";
	   	getline(cin, filename);
	   	string command ="gzip \""+filename+ "\"";
	   	cout <<"running: "<<  command << endl;
	   	int result = system(command.c_str());
	   	if (result == 0){
	   		cout <<"file compressed successfully!" << endl;
		   } else {
		   	cout <<"compression failed."<< endl;
		   }
	   }
	else if (choice==3){
		//----image conversion--------
		string imagefile, outputfile;
		cout <<"enter the immge file:";
		getline(cin, outputfile);
		string command = "magick convert \""+ imagefile + "\"\""+ "\"";
		cout <<"running: "<< command << endl;
		int result = system(command.c_str());
		
		if (result ==0){
			cout <<"image converted to PNG successfully!"<< endl;
		} else{
			cout << "image conversion failed."<< endl;
		}
	}
	
	else {
		cout <<"invalid choice!" << endl;
	}
	

	return 0;
}