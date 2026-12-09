// Rain Sensor interfacing with 8051 along with LCD  
// Here Rain Sensor is a device used to detect the presence of water or rain.   	

#include <reg51.h> 

#define lcd_data P2   // LCD Data lines connected to Port 2

// LCD Control Pins
sbit rs = P3^0;   // Register Select
sbit rw = P3^1;   // Read/Write
sbit en = P3^2;   // Enable

// Rain Sensor Input
sbit RAIN = P1^0;   // Rain sensor output pin connected to P1.0

// Function Declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(char *str);
void lcd_delay();

// LCD Initialization
void lcd_init() 
{ 
	cmd(0x38); // 8-bit mode
	cmd(0x0E); // Display ON, Cursor ON
	cmd(0x06); // Auto increment cursor
	cmd(0x01); // Clear display
	cmd(0x80); // First line
}

// Command Function
void cmd(unsigned char a) 
{ 
	lcd_data = a;
	rs = 0;
	rw = 0;
	en = 1;
	lcd_delay();
	en = 0;
}

// Data Function
void dat(unsigned char b) 
{ 
	lcd_data = b;
	rs = 1;
	rw = 0;
	en = 1;
	lcd_delay();
	en = 0;
}

// Display String
void show(char *str) 
{ 
	while(*str) 
	{ 
		dat(*str++);
	} 
}

// Delay Function
void lcd_delay() 
{ 
	unsigned int j;
	for(j = 0; j < 6000; j++);
}

// Main Function
void main() 
{ 
	lcd_init();

	while(1) 
	{ 
		if(RAIN == 0)   // Rain detected
		{ 
			cmd(0x80);
			show("Rain detected   ");  // spaces to clear old text
		} 
		else           // No Rain detected
		{ 
			cmd(0x80);
			show("No Rain        ");
		}  
	} 
}