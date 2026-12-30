// 0x1079776a MATCH flags=/O2 /Oy /G5 /Gy size=366
#include <string.h>
extern "C" char g_107a9a3c[];

typedef struct HP7_NODE {
    struct HP7_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct HP7_NODE *parent;    
    unsigned short line10;      
    unsigned char pad12;        
    unsigned char flag13;       
    void *sym;                  
    struct HP7_NODE *left;      
    struct HP7_NODE *right;     
    void *ptr20;                
} HP7_NODE;

typedef struct HP7_NODE_FL {
    struct HP7_NODE_FL *next;   
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct HP7_NODE_FL *parent; 
    unsigned char flags10;      
    unsigned char flags11;      
    unsigned char pad12[0x02];  
    void *sym;                  
    struct HP7_NODE_FL *left;   
    struct HP7_NODE_FL *right;  
} HP7_NODE_FL;

typedef struct HP7_TY_WRAP {
    unsigned char p00[8];       
    unsigned char kind;         
    unsigned char p09;          
    unsigned short ty;          
    unsigned char p0c[8];       
    struct HP7_TY_WRAP *f14;    
} HP7_TY_WRAP;

typedef struct HP7_HOIST_NODE {
    struct HP7_HOIST_NODE *next;
    unsigned int op;            
    unsigned char kind;         
    unsigned char f09;          
    unsigned short ty;          
    unsigned char p0c[4];       
    unsigned short line;        
    unsigned short p12;         
    HP7_TY_WRAP *f14;           
    struct HP7_HOIST_NODE *f18; 
    struct HP7_HOIST_NODE *f1c; 
} HP7_HOIST_NODE;

typedef struct HP7_HOIST_BLK {
    unsigned char p00[0x1c];    
    HP7_HOIST_NODE *f1c;        
} HP7_HOIST_BLK;

typedef struct HP7_HOIST_OWNER {
    unsigned char p00[0x08];    
    HP7_HOIST_BLK **hp;         
    unsigned char p0c[0x18];    
    unsigned int base24;        
} HP7_HOIST_OWNER;

extern void *g_hp7_unwind_sym;          
extern char g_hp7_unwind_name[];        
extern void *g_hp7_unwind_fn;           
extern int g_hp7_unwind_off;            
extern int g_hp7_align_flag;            
extern int g_hp7_diag_cnt;              
extern int g_hp7_asm_col;               
extern HP7_HOIST_NODE *g_hp7_hoist_tmp; 
extern unsigned short g_hp7_cur_ln16;   
extern unsigned int g_hp7_cur_ln32;     

void __cdecl hp7_sub_59b2d(int arg);
__declspec(dllimport) void __stdcall hp7_raise_exc(unsigned int code, unsigned int flags, unsigned int n, const unsigned int *args);
__declspec(dllimport) void *__stdcall hp7_get_val_cc(void);
char *__fastcall hp7_copy_pair_9724c(char *dst, int arg);
int __cdecl hp7_fmt_96ef7(int sz, char *buf, char *ret, char *ap);
void __fastcall hp7_raise_7d598(int code);
__declspec(dllimport) char *__cdecl fn_107a008c(char *absPath, const char *relPath, unsigned int maxLen);
extern int __cdecl hp7_asm_printf(const char *fmt, ...); 
void __fastcall hp7_cb_2c2e(void);
void *__fastcall hp7_find_sym_51056(const char *name);
HP7_NODE_FL *__fastcall hp7_make_sym_169aa(void *sym);
HP7_NODE_FL *__fastcall hp7_make_node5_1330(unsigned int op, unsigned short ty, HP7_NODE_FL *a, void (__fastcall *fn)(void), void *b);
HP7_NODE_FL *__fastcall hp7_clone_1ef1(HP7_NODE_FL *n);
void __fastcall hp7_emit_29b6e(HP7_NODE_FL *n);
HP7_NODE_FL *__fastcall hp7_make_call_3ba0(void *fn, unsigned short ty, int zero, int arg);
HP7_NODE_FL *__fastcall hp7_make_node2_1ca6(unsigned int op, unsigned short ty, HP7_NODE_FL *left);
void __fastcall hp7_foreach_hash_1d633(int which, void (__fastcall *fn)(void *));
void __fastcall hp7_emit_cb_8cfe8(void *);
void __fastcall hp7_emit_cb_8d0b5(void *);
void __fastcall hp7_emit_cb_8d1b5(void *);
void __fastcall hp7_emit_cb_8ddc6(void *);
HP7_HOIST_NODE *__fastcall hp7_get_type_37e4(HP7_HOIST_NODE *n, HP7_HOIST_NODE **out);
void *__fastcall hp7_alloc_sym_4bbb(void);
HP7_HOIST_NODE *__fastcall hp7_make_node_4be6(void *s);
HP7_HOIST_NODE *__fastcall hp7_make_assign_60a96(int op, HP7_HOIST_NODE *a, void (__fastcall *fn)(void), HP7_HOIST_NODE *b);
HP7_HOIST_NODE *__fastcall hp7_make_temp_fac4(int op, unsigned short ty, HP7_HOIST_NODE *a, HP7_HOIST_NODE *b);
HP7_HOIST_NODE *__fastcall hp7_replace_212d(HP7_HOIST_NODE *n, HP7_HOIST_NODE *s, void *x);

HP7_NODE_FL *__fastcall Hp7BuildCxxUnwindNodes(void *arg0, HP7_NODE_FL **out3, HP7_NODE_FL **out2, HP7_NODE_FL **out1);

HP7_NODE_FL *__fastcall Hp7BuildCxxTryNodes(void *arg0, HP7_NODE_FL **out2, HP7_NODE_FL **out1);

void __fastcall Hp7EmitTabToCol(int target);

void __fastcall Hp7EmitPadSpaces(int n);

void __fastcall Hp7RaiseC2Error(int code);

void __cdecl Hp7DiagEmit(char *buf, ...);

void __fastcall Hp7MakeRelPath(const char *base, const char *target, char *out) {
    char bbuf[0x104];
    char tbuf[0x104];
    char *pb, *pt;
    fn_107a008c(bbuf, base, 0x104);
    fn_107a008c(tbuf, target, 0x104);
    pb = bbuf;
    pt = tbuf;
    while (*pb == *pt) {
        pb++;
        pt++;
    }
    while (*pb != '\\' && *pb != '/' && pb > bbuf) {
        pb--;
    }
    if (pb == bbuf) {
        strcpy(out, tbuf);
    } else {
        if (*pt != '\\') {
            while (*pt != '\\' && *pt != '/' && pt > tbuf) {
                pt--;
            }
        }
        {
            int levels = 0;
            while (*++pb != 0) {
                if (*pb == '\\' || *pb == '/') {
                    levels++;
                }
            }
            *out = 0;
            for (; levels > 0; levels--) {
                strcat(out, g_107a9a3c);
            }
            strcat(out, pt + 1);
        }
    }
}

void __stdcall Hp7Noop1(void *unused);

void *__fastcall Hp7DerefPtr(void **p);

char __fastcall Hp7GetSemicolon(void);

int __fastcall Hp7SubOne(int x);

HP7_NODE *__fastcall Hp7GetArg2Parent(void *unused, HP7_NODE *n);

unsigned int __fastcall Hp7CalcBufSize(unsigned int a, unsigned int b);

void __fastcall Hp7ForEachHashSymAll(void);

void __fastcall Hp7MarkSymBit2IfBit4(unsigned char *sym);

void __fastcall Hp7HoistPtrConstLoads(HP7_HOIST_OWNER *own);
