// Traffic light project
/*
#include <pic.h>

// Macros mapping for control pins rs, rw, en
#define rs RC0
#define rw RC1
#define en RC2

unsigned char num[10] = {0x3F, 0X06, 0X5B, 0X4F, 0X66, 0X6D, 0X7D, 0X07, 0X7F, 0X6F};

#define _XTAL_FREQ 20000000  // 20MHZ crystal frequency is the operating frequency of PIC16

// Function Declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char str[]);

// LCD Initialisation function
void lcd_init()
{
    cmd(0x38);
    cmd(0x0E);
    cmd(0x01);
    cmd(0x06);
    cmd(0x0C);
    cmd(0x80);
}

// Command function(rs=0)
void cmd(unsigned char a)
{
    PORTB = a; // SEND HEX command to PORTB

    rs = 0;   // RS = 0 (Command Register Select)
    rw = 0;   // RW = 0 (Write mode)

    en = 1;    // High to low pulse triggering for lcd to read the data or catch the data
    __delay_ms(2);
    en = 0;    //  LCD gets shows the readed data from en=1 to en=0
}

// Data function (rs = 0)
void dat(unsigned char b)
{
    PORTB = b;  // Send Character Data to PORTB

    rs = 1;  // RS = 1 (Data Register Select)
    rw = 0;  // RW = 0 (Write mode)

    en = 1;       // High to low pulse triggering for lcd to read the data or catch the data
    __delay_ms(2);
    en = 0;      //  LCD gets shows the readed data from en=1 to en=0
}

// String print function 
void show(unsigned char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        dat(str[i]);
        i++;
    }
}



void main()
{
    TRISB = 0x00;   // PORTB ? Output
    TRISC = 0X00;
    TRISD = 0x00;

    int i;
    RC5 = RC6 =RC7 =0;    


  

    lcd_init();   //LCD setup intialisation call

    while(1)   // Infinite loop 
    {
        
        
        RC5 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show("!!!!!! Go !!!!!!");
        for(i=0;i<10;i++){
        PORTD = num[i];
         __delay_ms(1000);
        
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC5=0;
       
        
        RC6 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show("..... STOP ....."); 
         for(i=0;i<3;i++){
        PORTD = num[i];
         __delay_ms(1000);
        
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC6 = 0;


        RC7 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show(">>>>> Wait <<<<<");
         for(i=0;i<10;i++){
        PORTD = num[i];
         __delay_ms(1000);
        
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC7 = 0;
     
    }
} */

/*
#include <pic.h>

// Macros mapping for control pins rs, rw, en
#define rs RC0
#define rw RC1
#define en RC2

#define D1 RC3
#define D2 RC4

unsigned char num[10] = {0x3F, 0X06, 0X5B, 0X4F, 0X66, 0X6D, 0X7D, 0X07, 0X7F, 0X6F};

#define _XTAL_FREQ 20000000  // 20MHZ crystal frequency is the operating frequency of PIC16

// Function Declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char str[]);

// LCD Initialisation function
void lcd_init()
{
    cmd(0x38);
    cmd(0x0E);
    cmd(0x01);
    cmd(0x06);
    cmd(0x0C);
    cmd(0x80);
}

// Command function(rs=0)
void cmd(unsigned char a)
{
    PORTB = a; // SEND HEX command to PORTB

    rs = 0;   // RS = 0 (Command Register Select)
    rw = 0;   // RW = 0 (Write mode)

    en = 1;    // High to low pulse triggering for lcd to read the data or catch the data
    __delay_ms(2);
    en = 0;    //  LCD gets shows the readed data from en=1 to en=0
}

// Data function (rs = 0)
void dat(unsigned char b)
{
    PORTB = b;  // Send Character Data to PORTB

    rs = 1;  // RS = 1 (Data Register Select)
    rw = 0;  // RW = 0 (Write mode)

    en = 1;       // High to low pulse triggering for lcd to read the data or catch the data
    __delay_ms(2);
    en = 0;      //  LCD gets shows the readed data from en=1 to en=0
}

// String print function 
void show(unsigned char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        dat(str[i]);
        i++;
    }
}



void main()
{
    TRISB = 0x00;   // PORTB ? Output
    TRISC = 0X00;
    TRISD = 0x00;


    int i,k;
    RC5 = RC6 =RC7 =0;    
    unsigned char tens, ones;

  

    lcd_init();   //LCD setup intialisation call

    while(1)   // Infinite loop 
    {
        
        
        RC5 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show("!!!!!! Go !!!!!!");
        for(i=20;i>=0;i--){
           tens = i/10;
           ones = i%10;

            
           for(k=0; k<20;k++)
           {
            D1 = 1;
             D2 = 1;
             
             PORTD = num[tens];
             D1 = 0;
             __delay_ms(5);
             D1 = 1;

             PORTD = num[ones];
             D2 = 0;
             __delay_ms(5);
             D2 = 1;
             
        }
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC5=0;
       
        
        RC6 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show(">>>>> Wait <<<<<");
        for(i=20;i>=0;i--){
           tens = i/10;
           ones = i%10;
           
           for(k=0; k<20;k++)
           {
             D1 = 1;
             D2 = 1;
            
              
             PORTD = num[tens];
             D1 = 0;
             __delay_ms(5);
             D1 = 1;

             PORTD = num[ones];
             D2 = 0;
             __delay_ms(5);
             D2 = 1;
             
        }
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC6 = 0;


        RC7 = 1;
        cmd(0x80);   // 1st line starting position ku pogum
        show("..... STOP ....."); 
        for(i=20;i>=0;i--){
           tens = i/10;
           ones = i%10;

           for(k=0; k<20;k++)
           {
             D1 = 1;
             D2 = 1;
             

             PORTD = num[tens];
             D1 = 0;
             __delay_ms(5);
             D1 = 1;

             PORTD = num[ones];
             D2 = 0;
             __delay_ms(5);
             D2 = 1;
             
        }
        }
        __delay_ms(1500);  //display stay aaga long delay
        RC7 = 0;
     
    }
} */


#include <pic.h>

#define rs RC0
#define rw RC1
#define en RC2

#define D1 RC3
#define D2 RC4

unsigned char num[10] = {
    0x3F, 0x06, 0x5B, 0x4F, 0x66,
    0x6D, 0x7D, 0x07, 0x7F, 0x6F
};

#define _XTAL_FREQ 20000000

void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char str[]);

void lcd_init()
{
    cmd(0x38);
    cmd(0x0E);
    cmd(0x01);
    cmd(0x06);
    cmd(0x0C);
    cmd(0x80);
}

void cmd(unsigned char a)
{
    PORTB = a;
    rs = 0;
    rw = 0;
    en = 1;
    __delay_ms(2);
    en = 0;
}

void dat(unsigned char b)
{
    PORTB = b;
    rs = 1;
    rw = 0;
    en = 1;
    __delay_ms(2);
    en = 0;
}

void show(unsigned char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        dat(str[i]);
        i++;
    }
}

void main()
{
    TRISB = 0x00;
    TRISC = 0x00;
    TRISD = 0x00;

    int i, k;
    unsigned char tens, ones;

    RC5 = RC6 = RC7 = 0;
    D1 = D2 = 1;

    lcd_init();

    while(1)
    {
        // GREEN - GO
        RC5 = 1;
        cmd(0x80);
        show("!!!!!! Go !!!!!!");

        for(i = 20;i >=0 ;  i--)
        {
            tens = i / 10;
            ones = i % 10;

            for(k = 0; k < 40; k++)
            {
                D1 = 1;
                D2 = 1;

                PORTD = num[tens];
                D1 = 0;
                __delay_ms(5);
                D1 = 1;

                PORTD = num[ones];
                D2 = 0;
                __delay_ms(5);
                D2 = 1;
            }
        }

        RC5 = 0;

        // YELLOW - WAIT
        RC6 = 1;
        cmd(0x80);
        show(">>>>> Wait <<<<<");

          for(i = 20;i >=0 ;  i--)
        {
            tens = i / 10;
            ones = i % 10;

            for(k = 0; k <40; k++)
            {
                D1 = 1;
                D2 = 1;

                PORTD = num[tens];
                D1 = 0;
                __delay_ms(5);
                D1 = 1;

                PORTD = num[ones];
                D2 = 0;
                __delay_ms(5);
                D2 = 1;
            }
        }

        RC6 = 0;

        // RED - STOP
        RC7 = 1;
        cmd(0x80);
        show("..... STOP .....");

         for(i = 20;i >=0 ;  i--)
        {
            tens = i / 10;
            ones = i % 10;

            for(k = 0; k < 40; k++)
            {
                D1 = 1;
                D2 = 1;

                PORTD = num[tens];
                D1 = 0;
                __delay_ms(5);
                D1 = 1;

                PORTD = num[ones];
                D2 = 0;
                __delay_ms(5);
                D2 = 1;
            }
        }

        RC7 = 0;
    }
}
