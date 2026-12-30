// 0x1076a9f8 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=206
#include <string.h>

typedef struct OM_NODE {
    struct OM_NODE *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct OM_NODE *parent;     
    unsigned short f10;         
    unsigned char f12;          
    unsigned char f13;          
    struct OM_NODE *f14;        
    struct OM_NODE *f18;        
    struct OM_NODE *f1c;        
    struct OM_NODE *f20;        
    unsigned int f24;           
    struct OM_NODE *f28;        
    struct OM_NODE *f2c;        
    struct OM_NODE *f30;        
    struct OM_NODE *f34;        
    unsigned char pad38;        
    unsigned char f39;          
    unsigned char f3a;          
    unsigned char f3b;          
    struct OM_NODE *f3c;        
    void *f40;                  
} OM_NODE;

typedef struct OM_SYM {
    struct OM_SYM *next;        
    unsigned char kind04;       
    unsigned char pad05[3];     
    void *f08;                  
    void *f0c;                  
    unsigned int f10;           
    unsigned int f14;           
    void *f18;                  
    unsigned int f1c;           
    unsigned char pad20[4];     
    unsigned int f24;           
    void *f28;                  
    unsigned char pad2c[4];     
    unsigned char f30;          
    unsigned char pad31[3];     
    unsigned int f34;           
    unsigned char pad38[0x1c];  
} OM_SYM;

typedef struct OM_HTBL {
    unsigned int pad00;         
    OM_SYM *buckets[1024];      
} OM_HTBL;

typedef struct OM_SLIST {
    struct OM_SLIST *next;      
    void *val;                  
    void *f08;                  
} OM_SLIST;

typedef struct OM_LINK3 {
    void *a;                    
    void *b;                    
    struct OM_LINK3 *next;      
} OM_LINK3;

typedef struct OM_OP_HDR {
    struct OM_OP_HDR *next;     
    unsigned char pad04[4];     
    struct OM_OP_HDR *head08;   
    struct OM_OP_HDR *head0c;   
    unsigned char pad10[4];     
    struct OM_OP_HDR *list14;   
    unsigned char pad18[4];     
    OM_NODE *f1c;               
    OM_NODE *f20;               
    unsigned char pad24[4];     
    OM_NODE *f28;               
    unsigned char pad2c[4];     
    OM_NODE *f30;               
} OM_OP_HDR;

#define OM_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define OM_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define OM_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define OM_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

extern void *__fastcall OM_AllocZeroed(unsigned int pool, unsigned int size);   
extern OM_SYM *__fastcall AllocSymByKind(char kind, unsigned int pool);         
extern void *__fastcall OM_Sub01184(void);                                      
extern void __fastcall OM_Sub011e1(OM_SYM *s);                                  
extern void *__fastcall OM_Sub01400(void *a);                                  
extern void *__fastcall OM_Sub017ba(unsigned int n);                            
extern void __fastcall OM_Sub01977(void *a, unsigned int b);                    
extern void __fastcall OM_Sub01c76(OM_NODE *n);                                 
extern OM_NODE *__fastcall MakeNodeKind2(unsigned int op, unsigned short ty, OM_NODE *left); 
extern void __fastcall fn_10702967(OM_NODE *a, OM_NODE *b);                     
extern OM_NODE *__fastcall OM_Sub02b46_3(unsigned int op, unsigned short ty, OM_NODE *a); 
extern OM_NODE *__fastcall OM_Sub02b46_6(unsigned int op, unsigned short ty, OM_NODE *a, OM_NODE *b, void *fn, OM_NODE *c); 
extern void __fastcall DListInsertAfterRaw(OM_NODE *after, OM_NODE *node);      
extern void __fastcall fn_107023ea(OM_NODE *before, OM_NODE *node);    
extern void __fastcall OM_Sub0332b(unsigned int op);                            
extern void __fastcall OM_Sub03aa7_7(unsigned int op, unsigned char k, OM_NODE *a, int b, int c, void *fn, OM_NODE *d); 
extern OM_NODE *__fastcall OM_Sub03ba0(void *a, unsigned short ty, int b, unsigned int c, void *fn, void *ctx); 
extern void __fastcall fn_1070440b(OM_NODE *a, OM_NODE *b);                     
extern OM_NODE *__fastcall MakeNodeKind26Op430(OM_SYM *owner);                  
extern void __fastcall OM_Sub1015d(void *a, void *b);                           
extern OM_SLIST *__fastcall ListTail(OM_SLIST *head);                           
extern OM_SLIST *__fastcall OM_AllocWrapItemBc44(void);                         
extern void *__fastcall OM_Sub169aa(void *a);                                   
extern void *__fastcall ListPrependUnique(void *head, void *item, unsigned int pool); 
extern OM_NODE *__fastcall MakeUnaryNodeFromHelper(void *arg);                  
extern void *__fastcall OM_Sub1db20(void *a);                                   
extern OM_NODE *__fastcall fn_107140d0(OM_NODE *a, unsigned char k);            
extern OM_NODE *__fastcall fn_10713fd5(int idx, unsigned short ty);     
extern OM_NODE *__fastcall fn_10713fd5(int idx, unsigned short ty, void *arg); 
extern OM_NODE *__fastcall MakeOp329StaticNode_5(int idx, unsigned short ty, void *a, void *fn, OM_NODE *cur); 
extern void *__fastcall OM_Sub26ab6(void);                                      
extern OM_NODE *__fastcall OM_Sub292a8(int key);                                
extern OM_NODE *__fastcall OM_Sub2c246(unsigned int op, unsigned short ty, OM_NODE *a); 
extern char *__fastcall OM_Sub408c7_1(void *a);                                 
extern void __fastcall OM_Sub408d0(const char *s, unsigned int len);            
extern void __fastcall OM_Sub42604(OM_SYM *s);                                  
extern void *__fastcall HashInsertNode(OM_HTBL *tbl, OM_SYM *node);             
extern void __fastcall OM_Sub43945_3(const char *s, char *dst, int base);       
extern void *__fastcall fn_10750d15(void *a);                                   
extern void *__fastcall OM_Sub5cf87_6(void *a, unsigned int b, int c, int d, int e, int f); 
extern void *__fastcall OM_Sub5dbf8(unsigned short ty);                         
extern void *__fastcall OM_Sub5ee33(void *a);                                   
extern OM_SYM *__fastcall OM_Sub60a67(void);                                    
extern void *__fastcall fn_10755f3c(unsigned int op, void *a, int b, void *fn, OM_NODE *n); 
extern void __fastcall OM_Sub63d70(void *a, void *b);                           
extern OM_NODE *__fastcall fn_1077e647(unsigned int op, unsigned short ty, OM_NODE *a); 

extern void *g_OM_99034;                        
extern void *g_OM_99038;                        
extern void *g_OM_990d0;                        
extern void *g_OM_990d4;                        
extern unsigned int g_OM_990d8;                 
extern OM_LINK3 *g_OM_99920;                    
extern void *g_OM_9bc80;                        
extern OM_SYM *g_OM_9bcfc;                      
extern unsigned int g_OM_9bd04[32];             
extern void *g_OM_9bd84;                        
extern int g_OM_9bd88;                          
extern int g_OM_9bd94;                          
extern int g_OM_9e88c;                          
extern OM_NODE *g_OM_9e894[0x1ff];              
extern OM_LINK3 *g_OM_FreeLink3B;               
extern OM_LINK3 *g_OM_FreeLink3A;               
extern void *(__cdecl *g_OM_A0088)(void *, const void *, unsigned int); 
extern unsigned int g_OM_A0494[];               
extern char g_OM_A337c[];                       
extern char g_OM_A33a8[];                       
extern char g_107a5a20[];                       
extern char g_OM_A5a84[];                       
extern char g_OM_A69c8[];                       
extern int g_OM_Ac0f4;                          
extern int g_OM_Ac128;                          
extern int g_OM_Ac154;                          
extern void *g_OM_Ac190;                        
extern void *g_OM_Ac194;                        
extern int g_OM_Ac310;                          
extern unsigned int g_107ac354;                 
extern unsigned short g_107ac360;               
extern OM_NODE *g_107ac378;              
extern int g_OM_Ac3bc;                          
extern OM_LINK3 *g_OM_Ac40c;                    
extern void *g_OM_Ac67c;                        
extern void *g_OM_Ac680;                        
extern OM_SLIST *g_OM_Ac70c;                    
extern OM_NODE *g_OM_Ae0a0;                     
extern void *g_OM_Ae0bc;                        
extern void *g_OM_Ae0d8;                        
extern void *g_OM_Ae0dc;                        
extern void *g_OM_Ae0e0;                        
extern void *g_OM_Ae0e4;                        
extern void *g_OM_Ae0e8;                        
extern void *g_OM_Ae0ec;                        

OM_NODE *__fastcall OM_PopOrAllocAe0a0(void);

void __fastcall OM_Call26ab6And0332b(void);

void __fastcall OM_InitTable9e894(void);

void __fastcall OM_InsertAfterAndUnlink(OM_NODE *node, OM_NODE *after);

void __fastcall OM_InitBlockSets30a40(OM_OP_HDR *hdr);

OM_LINK3 *__fastcall OM_AllocLink3A(OM_LINK3 *a, OM_LINK3 *b);

OM_LINK3 *__fastcall OM_AllocLink3B(void *a, void *b);

void __cdecl OM_WriteU32_408d0(unsigned int val);

void __fastcall OM_InitRegBitSets(void);

OM_SYM *__fastcall OM_InitOp9Common(OM_SYM *s);

void __fastcall OM_PushLink99920(OM_NODE *n);

void __fastcall OM_FormatLabelName(char *dst, const char *src);

void __fastcall OM_RebindSymChain(OM_SYM *owner);

void __fastcall OM_Reset9bd04(void);

void __fastcall OM_EmitProlog60ab7(void *ctx);

void __fastcall OM_CleanupEhContext(OM_OP_HDR *hdr);

void *__fastcall OM_ListPrependAll(void *head, OM_SLIST *list, unsigned int pool);

OM_SYM *__fastcall OM_GetOrCreateGlobalSym(OM_SYM *owner, void *key, unsigned int flags, unsigned int f10);

OM_NODE *__fastcall OM_MakeOp329_1_1004(void);

void __fastcall OM_PushListEntry(OM_OP_HDR *owner, OM_SLIST *head);

void __fastcall OM_EmitProlog67cb1(void *ctx);

void __fastcall OM_UnlinkFromF24(OM_NODE *n);

void __fastcall OM_EmitEhProlog6ac20(OM_OP_HDR *hdr) {
    OM_NODE *n;
    OM_NODE *res;
    if (OM_U32(g_107ac378, 0x14) & 0x400)
        return;
    n = fn_107140d0(hdr->head08->next->f1c, 0x17);
    if (n->f10 != 0) {
        unsigned short sz = n->f10;
        g_107ac360 = sz;
        g_107ac354 = OM_U32(hdr, 0x24) + (unsigned int)sz;
    }
    res = fn_1077e647(0x0e, 0x1004,
        fn_10713fd5(1, 0x1004,
            fn_10755f3c(0x153, fn_10750d15(g_107a5a20), 4, (void *)fn_107023ea, n)));
    fn_10702967(res, fn_10713fd5(5, 0x1004));
    fn_1070440b(res, fn_10713fd5(5, 0x1004));
    fn_1070440b(res, fn_10713fd5(0x42, 0x8000));
}

OM_NODE *__fastcall OM_MakeTaggedUnaryA5a84(void);

OM_NODE *__fastcall OM_MakeOp329_2_1004(void);

OM_NODE *__fastcall OM_FindOp10Chain(OM_NODE *n);

void __fastcall OM_MarkSymFlags600000(OM_SYM *s);

void __fastcall OM_Call63d70_A69c8(void *arg);
