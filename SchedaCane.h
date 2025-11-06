#ifndef _SCHEDACANE_H_
#define _SCHEDACANE_H_

#include <iostream>
#include <string>
#include "Cane.h"

using namespace std;
	
	    class SchedaCane : Cane{
		
		enum {piccola,media,grande}categoria;
		
		public:
		
		SchedaCane(string,double,string);
        SchedaCane(const Cane&);
		
		string getCategoria();


        virtual void toString();
	
	};
	
	
	
	
#endif
