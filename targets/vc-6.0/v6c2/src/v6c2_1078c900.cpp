// 0x1078c900 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=179
#define O1_FLD_PTR(T, p, off) (*(T * const *)((const unsigned char *)(p) + (off)))

typedef struct O1_LINK {
    struct O1_LINK *next;       
    void *val;                  
} O1_LINK;

typedef struct O1_HDR {
    O1_LINK *head0;             
    O1_LINK *head4;             
    O1_LINK *head8;             
    unsigned int f0c;           
} O1_HDR;

typedef struct O1_SYM {
    unsigned char p00[0x57];    
    
} O1_SYM;

typedef struct O1_FREE {
    struct O1_FREE *next;       
    unsigned int off;           
    unsigned int len;           
} O1_FREE;

extern O1_SYM *g_o1_cur_sym;            
extern void *g_o1_sym_ctx;              
extern O1_FREE *g_o1_free_list;         
extern unsigned int g_o1_bump_ptr;      

void *__fastcall o1_alloc_mem(int zero, int sz);                    
unsigned char *__fastcall o1_get_sym_info(void *ctx, void *key);    

extern __inline void o1_mark_key_10(void *key);

void __fastcall O1_FindOrAddHdr4(void *key);

void __fastcall O1_AddHdr8(void *key);

typedef struct O1_IOBUF {
    unsigned char *ptr;         
    int cnt;                    
} O1_IOBUF;

extern O1_IOBUF *g_o1_io;               
__declspec(dllimport) int __cdecl o1_filbuf(O1_IOBUF *f); 

#define O1_GETC(f) (--(f)->cnt >= 0 ? (0xff & *(f)->ptr++) : o1_filbuf(f))

unsigned int __fastcall O1_ReadPackedPair(void);

short __fastcall o1_io_read_short(void);                           
__declspec(noreturn) void __fastcall o1_fatal(const char *f, int ln); 

short __fastcall O1_IoReadBytes(char *dst, int maxlen);

typedef struct O1_B8_SUB {
    unsigned char p00[0x05];    
    unsigned char f05;          
} O1_B8_SUB;

typedef struct O1_B8_SYM {
    unsigned char p00[0x08];    
    O1_B8_SUB *sub08;           
} O1_B8_SYM;

typedef struct O1_B8_LINK {
    struct O1_B8_LINK *next;    
    O1_B8_SYM *sym;             
} O1_B8_LINK;

typedef struct O1_B8_NODE {
    struct O1_B8_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char p09[0x0b];    
    O1_B8_LINK *list14;         
} O1_B8_NODE;

typedef struct O1_B8_BLK {
    unsigned char p00[0x1c];    
    O1_B8_NODE *head;           
} O1_B8_BLK;

typedef struct O1_B8_OWNER {
    unsigned char p00[0x08];    
    O1_B8_BLK **hp;             
} O1_B8_OWNER;

typedef struct O1_B8_GLOBAL {
    unsigned char p00[0x30];    
    O1_LINK *head30;            
} O1_B8_GLOBAL;

extern O1_B8_GLOBAL *g_o1_b8_cur;       
void __fastcall o1_unlink_free(O1_B8_NODE *n);                      

void __fastcall O1_StripB8Nodes(O1_B8_OWNER *owner);

unsigned int __fastcall O1_AllocFreeRange(unsigned int size, unsigned int hint);

typedef struct O1_SRC_CACHE {
    struct O1_SRC_CACHE *next;  
    const char *path;           
    void *fp;                   
    unsigned int saved_line;    
    unsigned int cur_line;      
    int open_flag;              
} O1_SRC_CACHE;

typedef struct O1_LN_NODE {
    struct O1_LN_NODE *next;    
    unsigned char p04[0x0c];    
    unsigned short line_off;    
} O1_LN_NODE;

typedef struct O1_LN_BLK {
    unsigned char p00[0x1c];    
    O1_LN_NODE *head;           
} O1_LN_BLK;

typedef struct O1_LN_OWNER {
    unsigned char p00[0x08];    
    O1_LN_BLK **hp;             
    unsigned char p0c[0x18];    
    unsigned int base_off;      
} O1_LN_OWNER;

extern O1_SRC_CACHE *g_1079d72c;         
extern O1_SRC_CACHE *g_o1_src_cur;          
extern O1_SRC_CACHE *g_o1_src_lru[5];       
extern int g_o1_src_nopen;                  
extern unsigned int g_1079d720;    
extern int g_107ae01c;              
extern unsigned int g_107ae020;      
extern unsigned int g_1079d718;     
extern void *g_o1_src_fp;                   
extern const char *g_107ae018;       
extern const char *g_1079f41c;       
extern unsigned int g_107ac354;            

__declspec(dllimport) int __cdecl o1_fclose(void *fp);                  
__declspec(dllimport) void *__cdecl o1_fopen(const char *p, const char *m); 
int __cdecl strcmp(const char *a, const char *b);
const char *__fastcall o1_fmt_err(int code);                            
__declspec(noreturn) void __fastcall o1_fatal_msg(int code, const char *msg, const char *path); 
unsigned int __fastcall fn_1073e262(unsigned int off, const char **out); 
void __fastcall fn_1078c6a3(const char *path);                      
void __fastcall fn_1078c873(unsigned int line);                    

void __fastcall O1_EmitLineNums(O1_LN_OWNER *owner)
{
    O1_SRC_CACHE *c;
    unsigned int prev;
    O1_LN_NODE *n;

    g_1079d720 = 0;
    g_1079d718 = 0;
    g_107ae01c = 0;
    g_107ae020 = 0;
    for (c = g_1079d72c; c != 0; c = c->next) {
        c->saved_line = 0;
    }
    g_107ac354 = 0;
    prev = 0;
    for (n = (*owner->hp)->head; n != 0; n = n->next) {
        if (n->line_off != 0) {
            unsigned int ln = fn_1073e262(owner->base_off + n->line_off, &g_1079f41c);
            g_107ac354 = ln;
            if (g_1079f41c != g_107ae018) {
                fn_1078c6a3(g_1079f41c);
                g_107ae018 = g_1079f41c;
                fn_1078c873(g_107ac354 - 1);
                ln = g_107ac354;
            }
            if (prev != ln) {
                prev = ln;
                fn_1078c873(ln);
            }
        }
    }
}
