// 0x1076e7e7 MATCH flags=/O2 /Oy /G5 /Gy size=106
#define E2_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define E2_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define E2_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define E2_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct E2_NODE {
    struct E2_NODE *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags;        
    unsigned short ty;          
    struct E2_NODE *parent;     
    unsigned char f10;          
    unsigned char f11;          
    unsigned short pad12;       
    void *left;                 
    void *right;                
    struct E2_NODE *list1c;     
    struct E2_NODE *list20;     
    unsigned int f24;           
    struct E2_NODE *f28;        
} E2_NODE;

typedef struct E2_OP {
    struct E2_OP *next;         
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags;        
    unsigned short ty;          
    struct E2_OP *parent;       
    unsigned short w10;         
    unsigned short pad12;       
    struct E2_OP *f14;          
    struct E2_OP *f18;          
    struct E2_OP *f1c;          
    struct E2_OP *f20;          
    unsigned int f24;           
    struct E2_OP *f28;          
    unsigned int pad2c;         
    struct E2_OP *f30;          
    unsigned char pad34[0x04];  
    void *f38;                  
    void *f3c;                  
    void *f40;                  
    void *f44;                  
} E2_OP;

typedef struct E2_LINK3 {
    void *a;                    
    void *b;                    
    struct E2_LINK3 *next;      
} E2_LINK3;

typedef struct E2_HSYM {
    struct E2_HSYM *next;       
} E2_HSYM;

typedef struct E2_HTBL {
    unsigned int pad00;         
    E2_HSYM *buckets[1024];     
} E2_HTBL;

typedef struct E2_REGREC {
    unsigned char pad00[0x05];  
    unsigned char flags05;      
    unsigned char pad06[0x4e];  
} E2_REGREC;

typedef struct E2_OPINFO12 {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int f08;           
} E2_OPINFO12;

extern void __fastcall TuplePushLink3(E2_LINK3 **head, void *a, void *b);             
extern E2_OP *__fastcall Tup2BuildInitNode(void *a);                                  
extern void __fastcall ResetPoolSlot(unsigned int pool);                              
extern E2_NODE *__fastcall MakeNodeKind3(unsigned int op, E2_NODE *left);             
extern void *__fastcall ListNth(void *head, unsigned int n);                          

extern void __fastcall E2_PropagatePair(void *dst, void *src);                        
extern int __fastcall fn_107033dc(E2_OP *a, void *b);                               
extern void __fastcall fn_1076e851(E2_OP *op, int idx);                            
extern void __fastcall E2_Flush70(int zero);                                          
extern void __fastcall E2_ForwardDa7b(void *a, void *b, void *c);                     
extern void __fastcall E2_Forward8d3c(void *a, void *b, int c, int d);                
extern void __fastcall E2_EmitStr408d0(const char *s, unsigned int len);              
extern void __fastcall E2_FreeLink3Item(E2_LINK3 *p);                                 
extern void *__fastcall E2_AllocNodeA(unsigned char kind);                            
extern void *__fastcall E2_Sub37aee(void *op, char *buf, int a, int b, int c);        
extern E2_OP *__fastcall E2_Sub03686(void *op);                                       
extern void __fastcall E2_Sub01ef1(void *p);                                          
extern int __fastcall E2_Sub59fd0(void *a, int b, int c, int d, int e);               
extern void (__cdecl *g_E2_Emit70)(void *p);                                          
extern void (__cdecl *g_E2_Free998f0)(void *p);                                       
extern void *(__cdecl *g_E2_Malloc)(unsigned int n);                                  
extern void (__cdecl *g_E2_ReportFn)(void *a, void *b, int code, void *c, void *d, int fl); 
extern void E2_ReportArg1(void);                                                      
extern void E2_ReportArg2(void);                                                      

extern void *__cdecl memcpy(void *dst, const void *src, unsigned int n);
extern void *__cdecl memset(void *dst, int val, unsigned int n);

extern E2_REGREC g_E2_RegRecsB[9];              
extern E2_LINK3 *g_E2_FreeLink3A;               
extern E2_LINK3 *g_E2_HeadLink3A;               
extern E2_LINK3 *g_E2_HeadLink3B;               
extern E2_HTBL g_E2_DefaultHTbl;                
extern E2_HTBL *g_E2_CurHTbl;                   
extern void *g_E2_CurFunc;                      
extern void *g_E2_FlushVal;                     
extern void *g_E2_FlushValDst;                  
extern unsigned short g_E2_LastLine;            
extern int g_E2_SavedFlag;                      
extern unsigned char *g_E2_SavedBuf;            
extern unsigned char g_E2_StateA[];             
extern unsigned char g_E2_StateAEnd[];          
extern unsigned char g_E2_StateB[];             
extern unsigned char g_E2_StateBEnd[];          
extern int g_1079903c;                          
extern void *g_10799040[];                   
extern unsigned char *g_E2_Ptr28;               
extern void *g_E2_GlobalName132;                
extern unsigned int g_E2_StrZ78;                
extern unsigned int g_E2_StrLen;                
extern unsigned int g_E2_StrSaved;              
extern unsigned int g_E2_StrZ88;                
extern unsigned int g_E2_StrZ8c;                
extern unsigned int g_E2_StrZ90;                
extern void *g_E2_CurAdff0;                     
extern E2_LINK3 *g_E2_FreeBd88;                 
extern unsigned int g_E2_ZeroArr400[0x400];     
extern E2_OPINFO12 *g_E2_OpInfo99278;           
extern void *g_E2_ResetF180;                    
extern void *g_E2_ResetF174;                    
extern void *g_E2_ResetF15c;                    
extern void *g_E2_ResetF16c;                    
extern void *g_E2_ResetF148;                    
extern void *g_E2_ResetF184;                    
extern void *g_E2_Buf998f0;                     
extern unsigned int g_E2_Flag9ba08;             
extern unsigned int g_E2_FlagAc3fc;             
extern unsigned char g_E2_ReportBuf999a4[];     

void __fastcall E2_PushGlobalLink3B(void *a, void *b);

void __fastcall E2_PushGlobalLink3A(void *a, void *b);

void __fastcall E2_InitNodeB9(E2_OP *op);

void __fastcall E2_ResetPoolAndGlobals(void);

void __fastcall E2_WrapNodeKind2OrOther(int unused_ecx, E2_NODE *node, int unused_stk);

void __fastcall E2_FindAndGetNth(void *head, int extra, int a, int b, int c, void **out_node, int *out_idx);

void __fastcall E2_ClearArr400(void);

E2_OP *__fastcall E2_MakeOp158(E2_OP *arg);

void __fastcall E2_CopyRangePairsA(E2_OP *head);

int __fastcall E2_HasChildKind1NonOp2(const E2_OP *op);

void __fastcall E2_FormatOpBuf(void *op);

void __fastcall E2_WriteAndAdvance28(unsigned int val, unsigned int step);

void __fastcall E2_ResetLink3State(void *arg);

int __fastcall E2_HasChildKind6Or2(const E2_OP *op);

E2_OP *__fastcall E2_FindByKey08(unsigned int key, E2_OP *owner);

void __fastcall E2_FreeBothLink3Lists(void);

void __fastcall E2_PushFreeLink3A(E2_LINK3 *node);

unsigned int __fastcall E2_ShiftBySigned(unsigned int x, int shift);

unsigned int __fastcall E2_GetOpInfoF04(const E2_OP *op);

int __fastcall E2_FitsInt8(int x);

E2_OP *__fastcall E2_FindParent11Or1a(E2_OP *op);

void __fastcall E2_SetRegFlag10(unsigned int idx);

E2_OP *__fastcall E2_GetNonKindCOp(void *op);

int __fastcall E2_IsStorageKind4(const E2_HSYM *sym);

int __fastcall E2_SaveOrRestoreState(void);

void __fastcall E2_ResetDefaultHTbl(void);

void __fastcall E2_FlushAndEmit70(void);

void __fastcall E2_ResetStrState6(void);

void __fastcall E2_ForwardGlobal132(E2_OP *op);

void __fastcall E2_EmitSingleChar(char ch);

void __fastcall E2_FreeBuf998f0(void);

void __fastcall E2_CopyRangePairsB(E2_OP *head);

void __fastcall E2_ForwardField14(void *a, E2_OP *b, void *c);

void *__fastcall E2_ReportWithFlag(void *ctx, int flag);

void __fastcall E2_ClearW10Range(E2_OP *cur, E2_OP *end);

E2_LINK3 *__fastcall E2_PopFreeBd88(void);

void __fastcall E2_StampW10Range(E2_OP *cur, E2_OP *end);

E2_OP *__fastcall E2_FindRootParent(E2_OP *op);

int __fastcall E2_IsWord12Less(const E2_OP *a, const E2_OP *b);

int __fastcall E2_OpToRelIdx(int op);

int __fastcall E2_FindIntIn6(int val, const int *arr);

void *__fastcall E2_SwapAdff0(void *val);

void __fastcall E2_PushDepthRange(E2_OP *op, int count, int start_off) {
    int i = 0;
    if (op->op == 0x60 && (op->next->flags & 1) && fn_107033dc(op->next, g_10799040[g_1079903c])) {
        fn_1076e851(op, g_1079903c - 1);
    } else {
        int idx = g_1079903c - start_off;
        while (idx >= 0) {
            fn_1076e851(op, idx);
            if (++i == count) {
                break;
            }
            idx--;
        }
    }
}
