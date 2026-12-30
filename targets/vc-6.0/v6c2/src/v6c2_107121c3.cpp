// 0x107121c3 MATCH flags=/O2 /Oy /G5 /Gy size=20
typedef struct EC7_NODE {
    struct EC7_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct EC7_NODE *prev0c;    
    unsigned int f10;           
    void *f14;                  
    void *f18;                  
    void *f1c;                  
} EC7_NODE;

typedef struct EC7_NODE64 {
    struct EC7_NODE64 *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    void *prev0c;               
    unsigned int f10;           
    void *f14;                  
    __int64 val18;              
} EC7_NODE64;

typedef struct EC7_ZERO16 {
    unsigned int a;             
    unsigned int in[3];         
} EC7_ZERO16;

extern int __fastcall Helper037f3(EC7_NODE *n, void *sym, void *outp);
extern __int64 __fastcall TruncConst01cfd(unsigned short ty, __int64 val);
extern void __fastcall Helper4f382(void *a, void *b, void *c, void *d);

int __fastcall FindAliasWrap037e4(EC7_NODE *n, void *outp);

void __fastcall ZeroHeaderAndInner16(EC7_ZERO16 *p)
{
    int i;
    p->a = 0;
    for (i = 0; i < 3; i++)
        p->in[i] = 0;
}

__int64 __fastcall ShiftMask4312f(EC7_NODE *n);

void __fastcall WrapCall4f382(void *a, void *b, void *c, void *d);
