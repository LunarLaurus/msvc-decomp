// 0x107345a9 MATCH flags=/O2 /Oy /G5 /Gy size=105
typedef struct E4_NODE {
    struct E4_NODE *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct E4_NODE *parent;     
    unsigned short f10;         
    unsigned char f12;          
    unsigned char f13;          
    struct E4_NODE *f14;        
    struct E4_NODE *f18;        
    struct E4_NODE *f1c;        
    struct E4_NODE *f20;        
    unsigned int f24;           
    struct E4_NODE *f28;        
    struct E4_NODE *f2c;        
    struct E4_NODE *f30;        
    struct E4_NODE *f34;        
    unsigned char pad38;        
    unsigned char f39;          
    unsigned char f3a;          
    unsigned char f3b;          
    struct E4_NODE *f3c;        
    void *f40;                  
} E4_NODE;

typedef struct E4_OPER {
    struct E4_OPER *next;       
    unsigned char kind04;       
    unsigned char flags05;      
    unsigned char pad06[2];     
    struct E4_OPER *sym08;      
    int f0c;                    
    unsigned int f10;           
    void *f14;                  
    unsigned char pad18[0x0c];  
    int f24;                    
    int f28;                    
    unsigned char pad2c[0x06];  
    E4_NODE *f32;               
} E4_OPER;

#define E4_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define E4_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define E4_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define E4_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct E4_SYM {
    struct E4_SYM *next;        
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
} E4_SYM;

typedef struct E4_HTBL {
    unsigned int pad00;         
    E4_SYM *buckets[1024];      
} E4_HTBL;

typedef struct E4_SLIST {
    struct E4_SLIST *next;      
    void *val;                  
    void *f08;                  
} E4_SLIST;

typedef struct E4_LINK3 {
    void *a;                    
    void *b;                    
    struct E4_LINK3 *next;      
} E4_LINK3;

typedef struct E4_EDGE {
    struct E4_EDGE *next00;     
    struct E4_EDGE *next04;     
    void *node08;               
    E4_NODE *node0c;            
} E4_EDGE;

typedef struct E4_REGREC {
    unsigned char pad00[0x05];  
    unsigned char flags05;      
    unsigned char pad06[0x4e];  
} E4_REGREC;

typedef struct E4_SCHED {
    struct E4_SCHED *next;      
    unsigned char kind04;       
    unsigned char flags05;      
    unsigned char pad06[6];     
    int f0c;                    
    unsigned char pad10[4];     
    struct E4_SCHED *f14;       
    struct E4_SCHED *f18;       
    unsigned char pad1c[0x20];  
    int benefit3c;              
    unsigned int f40;           
} E4_SCHED;

typedef struct E4_POOL_ITEM {
    struct E4_POOL_ITEM *f00;   
    unsigned char tag04;        
    unsigned char pad05[3];     
    struct E4_POOL_ITEM *f08;   
    unsigned char pad0c[0x48];  
} E4_POOL_ITEM;

typedef struct E4_POOL_BLK {
    struct E4_POOL_BLK *next;   
    unsigned char *end;         
    unsigned char pad08[4];     
    E4_POOL_ITEM items[1];      
} E4_POOL_BLK;

typedef struct E4_REC16 {
    unsigned short f00;         
    unsigned char pad02[2];     
    unsigned int f04;           
    unsigned int f08;           
    unsigned char f0c;          
    unsigned char f0d;          
    unsigned char pad0e[2];     
} E4_REC16;

typedef struct E4_OPCOST {
    int f00;                    
    int f04;                    
    int f08;                    
} E4_OPCOST;

typedef struct E4_REC84 {
    unsigned char pad00[0x1c];  
    unsigned int f1c;           
} E4_REC84;

typedef struct E4_STRPAIR {
    unsigned char pad00[1];
} E4_STRPAIR;

typedef struct E4_OP_HDR {
    struct E4_OP_HDR *next;     
    unsigned char pad04[4];     
    struct E4_OP_HDR *head08;   
    struct E4_OP_HDR *head0c;   
    unsigned char pad10[4];     
    struct E4_OP_HDR *list14;   
    unsigned char pad18[4];     
    E4_NODE *f1c;               
    E4_NODE *f20;               
    unsigned char pad24[4];     
    E4_NODE *f28;               
    unsigned char pad2c[4];     
    E4_NODE *f30;               
} E4_OP_HDR;

typedef struct E4_OP_TAG {
    E4_NODE *next;              
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    E4_NODE *parent;            
    unsigned char pad10[4];     
    E4_OPER *f14;               
    E4_OPER *f18;               
    E4_NODE *f1c;               
} E4_OP_TAG;

extern E4_SYM *__fastcall TupleCreateOp9(int f18, int f36, int f28);            
extern unsigned char __fastcall E4_FormatOpBuf(void *op);                       
extern unsigned char __fastcall Hp3CoffGetU8(void);                             
extern unsigned int __fastcall Hp3CoffGetU32(void);                             
extern void __fastcall TupleAddTaggedItem(void *owner, E4_REGREC *r, void *a);  
extern void __fastcall E2_InitNodeB9(E4_REGREC *op, void *arg);                 
extern void *__fastcall ListPrependUnique(void *head, void *item, unsigned int pool); 
extern E4_REC84 *__fastcall TupleFindRecByKey(void *key);                       
extern void *__fastcall FindKind1ByRightInList1c(const void *right, const void *owner); 
extern E4_SYM *__fastcall AllocSymWithSavedOwner(void *sym);                    
extern E4_NODE *__fastcall MakeNodeKind26Op430(E4_SYM *owner);                  
extern E4_NODE *__fastcall MakeConstNode64(unsigned short ty, __int64 val);     
extern unsigned int __fastcall LookupOpTable2(unsigned short ty);               
extern void __fastcall UnlinkGraphEdge(E4_EDGE *e);                             
extern void *__fastcall HashInsertNode(E4_HTBL *tbl, E4_SYM *node);             
extern unsigned int __fastcall E2_GetOpInfoF04(const E4_NODE *op);              
extern void __fastcall E2_FreeBothLink3Lists(void);                             
extern void *__fastcall WrapAndAttachKind6(void *owner, void *arg);             
extern E4_NODE *__fastcall MakeOp329StaticNode(int idx, unsigned short ty);     
extern E4_NODE *__fastcall MakeLinkedRegNode149(E4_NODE *owner);                
extern E4_SYM *__fastcall AllocSymByKind(char kind, unsigned int pool);         
extern E4_NODE *__fastcall MakeNodeKind2(unsigned int op, unsigned short ty, E4_NODE *left); 
extern E4_NODE *__fastcall MakeUnaryNodeFromHelper(void *arg);                  
extern E4_SLIST *__fastcall ListTail(E4_SLIST *head);                           

extern void __fastcall E4_Sub2386a(E4_REC84 *rec, unsigned int a, unsigned int b); 
extern void *__fastcall E4_Sub2386aRet(E4_REC84 *rec, unsigned int a, unsigned int b); 
extern void *__fastcall E4_AllocZeroed(unsigned int pool, unsigned int size);   
extern void *__fastcall E4_Sub01184(void);                                      
extern void __fastcall E4_Sub0fe9f(E4_NODE *op);                                
extern void *__fastcall E4_Sub3a21a(void *a, void *b, void *c);                 
extern void __fastcall E4_Sub3a05b(void *a);                                    
extern void __fastcall E4_Sub3a001(void *a, void *b, unsigned int fl);          
extern void __fastcall E4_Sub3a66f(void *a, void *b);                           
extern int __fastcall E4_Sub027b2(void *a, void *b);                            
extern E4_REC84 *__fastcall E4_RegAssign(E4_NODE *node, E4_NODE *owner);        
extern int __fastcall E4_Sub0251d(void *a, void *b);                            
extern void __fastcall E4_Sub0211e(void *a);                                    
extern void __fastcall E4_Sub23813(E4_NODE *a, E4_NODE *b, void *c);            
extern void __fastcall E4_Sub40fa7(void *a);                                    
extern E4_NODE *__fastcall E4_Sub07a48(unsigned int op, unsigned short ty, E4_NODE *a, E4_NODE *b, void *fn, int z); 
extern void __fastcall E4_Sub03aa7(unsigned int op, unsigned char k, void *a, void *b, void *c, void *fn, void *d); 
extern E4_NODE *__fastcall E4_Sub01330(unsigned int op, unsigned short ty, E4_NODE *a, void *fn, void *b); 
extern E4_NODE *__fastcall E4_Sub0fac4(unsigned int op, unsigned short ty, E4_NODE *a, E4_NODE *b, void *fn, void *c); 
extern void __fastcall E4_Sub02a48(E4_NODE *a, E4_NODE *b);                     
extern void __fastcall E4_Sub52237(void *a, void *b);                           
extern void __fastcall E4_Sub42604(E4_SYM *s);                                  
extern void __fastcall E4_Sub011e1(E4_SYM *s);                                  
extern void *__fastcall E4_Sub5edb3(unsigned int a, unsigned int b, void *c);   
extern E4_NODE *__fastcall E4_Sub03ba0(void *a, unsigned short ty, int b, int c, void *fn); 
extern E4_NODE *__fastcall E4_Sub2c246(unsigned int a, unsigned short ty, E4_NODE *b); 
extern E4_NODE *__fastcall E4_Sub02b46(unsigned int a, unsigned short ty, E4_NODE *b, void *c, void *fn, void *d); 
extern void *__fastcall E4_Sub5ee33(void *a);                                   
extern E4_SLIST *__fastcall E4_Sub16809(void);                                  
extern void __fastcall E4_Sub1015d(void *a, void *b);                           
extern void __fastcall E4_Sub56629(unsigned int a, unsigned short ty, int b, void *c, int d, int e, int f, int g, void *fn, void *h); 
extern void __fastcall E4_Sub02c0b(void);                                       
extern void __fastcall E4_Sub02c2e(void);                                       

extern int g_E4_Ac314;                          
extern int g_E4_Ac3d8;                          
extern int g_E4_Ac3c8;                          
extern int g_E4_Ac3d4;                          
extern int g_E4_Ac3cc;                          
extern int g_E4_Ac3d0;                          
extern int g_E4_Ac3bc;                          
extern int g_E4_Ac0f4;                          
extern int g_E4_Ac0f8;                          
extern int g_E4_Ac2fc;                          
extern int g_E4_A0410;                          
extern int g_E4_A0408;                          
extern int g_E4_A012c;                          
extern int g_E4_A0404;                          
extern int g_E4_A5728;                          
extern int g_E4_A573c;                          
extern int g_E4_A0134;                          
extern int g_E4_A5734;                          
extern int g_E4_A572c;                          
extern E4_SYM *g_E4_992ec;                      
extern E4_SYM *g_E4_992d4;                      
extern E4_SYM *g_E4_992b0;                      
extern E4_SYM *g_E4_992e4;                      
extern E4_SYM *g_E4_9931c;                      
extern E4_SYM *g_E4_992bc;                      
extern E4_SYM *g_E4_992cc;                      

extern int g_E4_Ac384;                          
extern int g_E4_Ac388;                          

extern int g_E4_Ac0a8;                          
extern int g_E4_Ac0b0;                          
extern int g_E4_Ac110;                          
extern int g_E4_Ac060;                          
extern int g_E4_9900c;                          
extern int g_E4_Ac078;                          
extern int g_E4_Ac300;                          
extern unsigned int g_E4_Ac0fc;                 

extern E4_REGREC g_E4_RegRecs[9];               
extern unsigned int g_E4_RegMask99014;          
extern void *g_E4_RegTab9d6ec[9];               

extern E4_LINK3 *g_E4_FreeLink3A;               
extern E4_NODE *g_E4_CurSym9f14c;               
extern void *g_E4_9f150;                        
extern void *g_E4_9f170;                        
extern void *g_E4_9f158;                        
extern void *g_E4_9f144;                        
extern E4_LINK3 *g_E4_HeadLink3B;               

extern unsigned short g_E4_99218;               
extern E4_NODE *g_E4_CurFuncAc378;              
extern E4_OPCOST g_E4_OpCost991d8[];            
extern int g_E4_Ac2d8;                          
extern E4_REC16 g_E4_RecSrcA3ab8[];             
extern E4_REC16 g_E4_RecDst9bdb8[];             
extern E4_POOL_BLK *g_E4_Pool9bc50;             
extern E4_NODE *g_E4_9f27c;                     
extern unsigned int g_E4_9f260;                 
extern E4_HTBL g_E4_DefaultHTbl;                
extern E4_LINK3 *g_E4_Ac40c;                    
extern E4_SLIST *g_E4_Ac70c;                    
extern void *g_E4_Ac6e4;                        
extern void *g_E4_9bc34;                        
extern int g_E4_Ac310;                          
extern void *g_E4_990d0;                        
extern unsigned char g_E4_A337c[];              
extern E4_SYM *g_E4_Ac380;                      
extern unsigned int g_E4_990d8;                 
extern void *g_E4_990d4;                        
extern unsigned char g_E4_A338c[];              
extern E4_SYM *g_E4_Ac1b0;                      
extern E4_SYM *g_E4_Ac1b4;                      
extern int g_E4_A33a0;                          
extern int g_E4_A03a0;                          
extern int g_E4_A3398;                          
extern int g_E4_A0398;                          
extern unsigned char g_E4_Ac730[];              

void __fastcall E4_InitOp9Common(E4_SYM *s);

void __fastcall E4_InitBuiltinRegSyms(void);

void __fastcall E4_RewriteAndFormatBlockOps(E4_OP_HDR *hdr);

int __fastcall E4_ReadAndCheckCoffHeaderFlags(void);

void __fastcall E4_ForEachRegAddTagged(void *owner, void *arg, unsigned int skipMask);

E4_NODE *__fastcall E4_FindAncestorKind(E4_NODE *node, unsigned char kind);

void __fastcall E4_ForEachRegRevInitB9(void *unused, void *arg, unsigned int skipMask);

void __fastcall E4_PrependUniqueList(void *head, E4_SLIST *src, unsigned int pool);

void __fastcall E4_RegAssignSrcs(E4_NODE *owner);

E4_LINK3 *__fastcall E4_AllocLink3(E4_LINK3 *a, E4_LINK3 *b);

E4_SCHED *__fastcall E4_InsertByBenefit(E4_SCHED *head, E4_SCHED *item);

E4_SCHED *__fastcall E4_InsertInList(E4_SCHED *item, E4_SCHED *head);

int __fastcall E4_HasUnsafeDefBetween(E4_NODE *from, E4_NODE *to);

void __fastcall E4_AddOpCost(E4_NODE *op);

void __fastcall E4_CopyRec16Table(void);

void __fastcall E4_ClearPoolItemLinks(void);

void __fastcall E4_AppendCurList9f27c(E4_NODE *node);

E4_SCHED *__fastcall E4_UnlinkSchedNode(E4_SCHED *node, E4_SCHED *head);

int __fastcall E4_CanMergeCopyPair(E4_REGREC *reg, E4_OP_HDR *pair);

int __fastcall E4_CheckRegUsePair(E4_OP_HDR *pair, E4_REGREC *reg);

int __fastcall E4_IsCmpBranchPair(E4_OP_HDR *pair);

void __fastcall E4_AssignRegSrcs2(E4_NODE *owner);

E4_NODE *__fastcall E4_FindRegDefInList(unsigned int regIdx, E4_NODE *list);

void __fastcall E4_SelectCurSym9f14c(E4_NODE *sym);

void __fastcall E4_PropagateDefUses(E4_NODE *sym);

E4_NODE *__fastcall E4_BuildStaticInitExpr(void *arg);

void __fastcall E4_EmitIndexedCall190(int idx, void *arg);

void __fastcall E4_PushListEntry(E4_OP_HDR *owner, E4_SLIST *head);

void __fastcall E4_FlushMatchingLink3B(void *a, void *b, void *c, void *unused);

int __fastcall E4_TryNarrowBranchOp(E4_OP_HDR *hdr, int curOff, int delta, E4_OPER *target);

void __fastcall E4_CleanupKind1BySym08(E4_OP_HDR *hdr, void *sym08);

void __fastcall E4_InitGlobalSyms1b0(void);

void __fastcall E4_EmitGlobalDtorNode(void *arg);

E4_SYM *__fastcall E4_GetOrCreateGlobalSym(E4_SYM *owner, void *key, unsigned int flags, unsigned int f10);

E4_SYM *__fastcall E4_CreateHashedSym(E4_HTBL *tbl, unsigned short a, unsigned int f10, unsigned short b, unsigned int pool, unsigned char c, unsigned int f14);

void __fastcall E4_GrgIdentifyCandidates(E4_OP_HDR *hdr);

void __fastcall E4_PruneDeadEdges(E4_NODE *node, void *key);

void __fastcall E4_RehashSymTable(E4_HTBL *dst, E4_HTBL *src);

typedef struct E4_TYPE_ROW {
    unsigned int tag;
    unsigned int cols[4];
} E4_TYPE_ROW;

extern E4_TYPE_ROW g_E4_TypeTblA32a0[11];          
extern void __fastcall CfgAllocFromTypeBits(void *s, void *ctx); 
extern int __fastcall LookupShortPairF424(int key); 
extern void __fastcall Cfg2RemapAndApply(void *ctx, void *set, int count); 
extern int __fastcall IsSentinelNode(void *p);    
extern E4_NODE *__fastcall E2_FindByKey08_Raw(void *owner, unsigned int key); 
extern E4_NODE *__fastcall E4_Sub1db20(void *a);  
extern void __fastcall E4_Sub024b1(void *a, void *b); 
extern void __fastcall E4_Sub69917(void *a, void *b, void *c, void *d, void *e); 
extern void __fastcall E4_Sub02545(void *a, void *b); 
extern __int64 __fastcall E4_Sub2ddcb(E4_NODE *n); 

extern int g_E4_Ac33c;                            
extern int g_E4_Ac128;                            
extern unsigned char g_E4_A5a84[];                
extern E4_NODE *g_E4_99018;                       
extern int g_E4_Adfd0;                            
extern int g_E4_Ac0e8;                            
extern unsigned char g_E4_A5a5c[];                
extern unsigned int g_E4_9bd04[32];               
extern void *g_E4_9bd94;                          
extern void *g_E4_9bd88;                          
extern E4_SYM *g_E4_99020;                        
extern int g_E4_99010;                            

extern void *__cdecl memset(void *dst, int val, unsigned int n);

extern E4_NODE *__fastcall E4_Sub03ba0_2(void *a, unsigned short ty, int b, int c); 
extern E4_NODE *__fastcall E4_Sub02b46_2(unsigned int a, unsigned short ty, E4_NODE *b, void *fn, void *d); 

void __fastcall E4_ApplyTypeRowAlloc(E4_NODE *op);

void __fastcall E4_EmitPairInit14b(void *arg);

void __fastcall E4_PropagateCfgSet(E4_OP_HDR *ctx, unsigned int *set, int count, void *extra);

int __fastcall E4_IsNonTrivialOp(E4_NODE *op);

void __fastcall E4_AttachConstU16(void *owner, unsigned short val, unsigned char flag);

typedef struct E4_BITNODE {
    unsigned char pad00[0x10];
    unsigned char pad10_0 : 7;
    unsigned char b10_7 : 1;
    unsigned char b11_0 : 1;
    unsigned char b11_1 : 1;
    unsigned char b11_2 : 1;
    unsigned char pad11_3 : 5;
    unsigned char pad12[2];
    E4_OPER *f14;
} E4_BITNODE;

void __fastcall E4_MakeTaggedUnaryA5a84(void);

void __fastcall E4_AddOrUpdateKey08(void *owner, unsigned int key, unsigned int bits);

E4_NODE *__fastcall E4_MakeConstFromSwitch(E4_NODE *n);

void __fastcall E4_InitZeroConst99018(void);

void __fastcall E4_ClearAdfd0(void);

void *__fastcall E4_GetA5a5cIfEnabled(void);

int __fastcall E4_IsOp12AndFlag20(E4_NODE *a, E4_NODE *b);

void *__fastcall E4_FindParentKind19WithF14(E4_NODE *n);

void __fastcall E4_ResetTable9bd04(void);

int __fastcall E4_ListContainsKey08(E4_OP_HDR *owner, unsigned int key);

void __fastcall E4_ClearBit1OnList(E4_OP_HDR *owner);

void __fastcall E4_AdjustSymOffset(E4_SYM *s);

int __fastcall E4_CheckNodeFlagBit1(E4_NODE *n);

void __fastcall E4_UpdateChildOffsets(E4_NODE *owner, int base);

int __fastcall E4_ScanOrClearF18(int unused, void *target, E4_NODE *owner, int clearMode);

extern E4_SYM *__fastcall E4_Sub169aa(E4_SYM *s);                          
extern E4_NODE *__fastcall E4_Sub01ef1(E4_NODE *n);                        
extern void __fastcall E4_Sub1e924(E4_NODE *n, E4_NODE *a, E4_NODE *b);    
extern E4_NODE *__fastcall E4_Sub0148f(unsigned int op, unsigned int ty, int a, int b, E4_NODE *c, void *fn, void *d); 
extern void *__fastcall E4_Sub239ed(void *a, void *b);                     
extern void *__stdcall E4_Sub6a353(void *a, void *b);                     
extern void __fastcall E4_Sub2e161(void *p);                               
extern void (__cdecl *g_E4_FreeFn)(void *p);                               

extern unsigned char g_E4_Adcd8[];                                         
extern unsigned int g_E4_A02a4[];                                          
extern unsigned int g_E4_A0b5c[];                                          
extern E4_LINK3 *g_E4_99920;                                               
extern E4_LINK3 g_E4_9f500[16];                                            
extern void *g_E4_Ac420[16];                                               
extern void *g_E4_Ac460[16];                                               
extern void *g_E4_Ac4a0[16];                                               
extern void *g_E4_Ac4e0[16];                                               
extern void *g_E4_Ac418;                                                   
extern void *g_E4_Ac41c;                                                   
extern E4_NODE *g_E4_9f4f8;                                                
extern int g_E4_Ac198;                                                     

E4_NODE *__fastcall E4_CreateTypedTemp14c(E4_SYM *owner, E4_NODE *dst, int sz);

void __fastcall E4_FreeChainA00a4(E4_NODE *head);

void __fastcall E4_ResetAllSlots9f500(void);

void __fastcall E4_AssignMappedTable(void *a, unsigned char idx);

void __fastcall E4_PushLink99920(E4_NODE *n);

void *__stdcall E4_AllocAndInit6a353(void *a, void *b);

void *__stdcall E4_Forward6a353(void *a, void *b);

void *__fastcall E4_Get990d4(void);

int __fastcall E4_GetAc198Plus3A(void);

int __fastcall E4_GetAc198Plus3B(void);

extern E4_NODE *__fastcall MakeSymKind3(unsigned short ty);                
extern E4_NODE *__fastcall MakeNodeKind1(unsigned int op, unsigned short ty, E4_NODE *left, E4_NODE *right); 
extern void __fastcall E4_Sub698ab(E4_NODE *n);                            
extern void __fastcall E4_Sub6980b(E4_NODE *n);                            
extern void *__fastcall E4_Sub01400(void *p);                              
extern void *__fastcall E4_Sub017ba(unsigned int n);                       
extern E4_SYM *__fastcall E4_Sub5dbf8(unsigned short a, int b, int c, int d, int e); 
extern E4_SYM *__fastcall E4_Sub5cf87(E4_SYM *s, void *p);                 
extern void __fastcall E4_Sub01977(void *a, void *b);                      
extern void __fastcall E4_Sub5dfd9(short a, short b);                      
extern int __fastcall E4_Sub5daba(E4_NODE *a, void *b);                    

extern E4_LINK3 *g_E4_FreeLink3B;                                          
extern E4_NODE *g_E4_FreeNode1c;                                           
extern void *g_E4_9bc9c[];                                                 
extern int g_E4_9e88c;                                                     
extern void *g_E4_9bc80;                                                   
extern E4_NODE *g_E4_Ae0a0;                                                
extern unsigned char g_E4_Ac784[];                                         
extern int g_E4_Ac154;                                                     
extern int g_E4_9f274;                                                     
extern E4_NODE *g_E4_9f278;                                                
extern E4_NODE *g_E4_9f25c;                                                
extern int g_E4_9f420;                                                     
extern int g_107a09f0[];                                                   
extern unsigned int g_107ac764[];                                          

E4_NODE *__fastcall E4_MakeNode149FromReg(int regIdx, unsigned short ty);

E4_LINK3 *__fastcall E4_AllocLink3B(void *a, void *b);

E4_NODE *__fastcall E4_AllocNode1c(E4_NODE *next);

E4_NODE *__fastcall E4_CloneAndPatchNode(E4_NODE *src);

void *__fastcall E4_Get9bc9cSlot(void);

void __fastcall E4_InitBlockSets30a40(E4_OP_HDR *hdr);

void __fastcall E4_RebindSymChain(E4_SYM *owner);

void __fastcall E4_SpliceNodeRange(E4_NODE *after, E4_NODE *end, E4_NODE *start);

void __fastcall E4_PrependChainAe0a0(E4_NODE *head);

void __fastcall E4_MarkSymFlags600000(E4_SYM *s);

int __fastcall E4_HasDiffMappedAc784(E4_NODE *n);

void __fastcall E4_UnlinkList9f278(E4_NODE *n);

void __fastcall E4_WalkShortPairs5dfd9(short *pairs);

int __fastcall E4_CheckNodeFlagBit0(E4_NODE *n);

void __fastcall E4_InitAc764Flags(void) {
    int i;
    for (i = 0; g_107a09f0[i] != 7; i++) {
        g_107ac764[g_107a09f0[i] * 21] = 0x1000000u;
    }
    for (; g_107a09f0[i] != 0; i++) {
        g_107ac764[g_107a09f0[i] * 21] = 0;
    }
}

int __fastcall E4_AnyMatches5daba(void *arg, E4_NODE *from, E4_NODE *to);

int __fastcall E4_IsOp1Clean(E4_NODE *n);

void __fastcall E4_SetOp1(E4_NODE *n);

extern void __fastcall E4_Sub47cea(E4_NODE *cur, E4_OP_HDR *hdr, void *arg); 
extern void __fastcall E4_Sub098ea(E4_NODE *cur);                            
extern int __fastcall E4_Sub59fd0(void *a, int b, int c, int d, int e);      
extern void *__fastcall ListNth(void *head, unsigned int n);                 
extern E4_NODE *__fastcall E4_Sub05247(E4_NODE *n);                          
extern int __fastcall E4_Sub2dfd5(E4_NODE *n);                               
extern void __fastcall E4_Sub03ece(E4_NODE *n, E4_NODE *a);                  
extern void __fastcall E4_Sub23a32(unsigned int op, unsigned short ty, E4_NODE *a, E4_NODE *b, E4_NODE *c, void *fn, E4_NODE *d); 
extern void __fastcall E4_Sub04b79(E4_NODE *n);                              
extern int __fastcall E4_Sub03792(E4_NODE *a, void *b);                      
extern int __fastcall E4_Sub5c8d8(E4_NODE *a, void *b);                      
extern int __fastcall E4_Sub5cfbc(E4_NODE *a, int b);                        
extern int __fastcall E4_Sub5e7c1(E4_NODE *a, void *b, void *c);             

extern void *g_E4_Ae1b8;                                                     
extern short g_E4_A2de0[];                                                   
extern unsigned char g_E4_Adcd8[];                                           
extern unsigned char *g_E4_9d688;                                            
extern E4_LINK3 *g_E4_99834[32];                                             

void __fastcall E4_ProcessRange59f42(E4_NODE *start, E4_OP_HDR *hdr, E4_OP_HDR *ctx, void *arg);

void __fastcall E4_FoldOrEmit2d(E4_NODE *n, unsigned char mode);

void __fastcall E4_UpdatePairWeight3a4d4(E4_REGREC *reg, E4_OP_HDR *pair);

int __fastcall E4_FoldOp18c(E4_NODE *n);

void __fastcall E4_IncOrAddCount34(E4_NODE *owner, void *key);

void __fastcall E4_FindFirstMatch3792(E4_NODE *cur, E4_NODE *arg, E4_NODE **out);

int __fastcall E4_AnyMatches5c8d8(void *arg, E4_NODE *from, E4_NODE *to);

void *__fastcall E4_Lookup15bSym(void **out, int idx);

int __fastcall E4_CheckOp12Kind5(E4_NODE *n);

void __fastcall E4_RemoveBucket99834(void *key, void *val);

int __fastcall E4_HasParentDefInF18(E4_NODE *n, void *key);

E4_NODE *__fastcall E4_AttachDomChild(E4_NODE *root, E4_NODE *target, E4_NODE *item);

int __fastcall E4_CheckOpSafe5ce40(E4_NODE *n, void *arg, void *extra);

typedef struct E4_REC20 {
    int f00;
    int f04;
    int denom08;
    int numer0c;
    int f10;
} E4_REC20;

extern E4_NODE *__fastcall E4_Sub292a8(int id);                                
extern E4_NODE *__fastcall E4_Sub2385a(E4_NODE *n, unsigned char kind);        
extern void *__fastcall E4_Sub51056(void *a, int b, void *fn, void *c);        
extern void *__fastcall CfgMakeOp4(int op, void *extra);                       
extern E4_NODE *__fastcall E4_Sub7e8c3(int op, unsigned short ty, void *a);    
extern E4_SYM *__fastcall E4_Sub5cf87_2(int a, int b, int c, int d, int e, int f); 
extern E4_SYM *__fastcall E4_Sub60a67(void);                                   
extern E4_NODE *__fastcall E4_Sub169aa_2(E4_SYM *s, void *fn, E4_NODE *arg);   
extern void *__fastcall E4_Sub51056_2(void *a, int b, int c, void *fn, E4_NODE *d); 
extern E4_NODE *__fastcall MakeSymOp329(unsigned short ty);                    
extern void __fastcall E4_Sub0212d(E4_NODE *a, E4_NODE *b, E4_NODE *c);        
extern int __fastcall E4_Sub034bc(E4_NODE *a, E4_NODE *b);                     
extern void __fastcall E4_Sub028d3(E4_NODE *a, E4_NODE *b, E4_NODE *c);        
extern void __fastcall CfgSwapRec20(int i, int j);                             

extern unsigned int g_E4_9e894[0x1ff];                                         
extern void *g_E4_Ae0bc;                                                       
extern void *g_E4_Ae0d8;                                                       
extern void *g_E4_Ae0e0;                                                       
extern void *g_E4_Ae0e8;                                                       
extern void *g_E4_Ae0dc;                                                       
extern void *g_E4_Ae0e4;                                                       
extern void *g_E4_Ae0ec;                                                       
extern unsigned short g_E4_Ac360;                                              
extern unsigned int g_E4_Ac354;                                                
extern unsigned char g_E4_A5a28[];                                             
extern E4_LINK3 *g_E4_9bcf0;                                                   
extern E4_NODE *g_E4_9bd8c;                                                    
extern E4_NODE *g_E4_9bd90;                                                    
extern E4_SYM *g_E4_9bcfc;                                                     
extern void *g_E4_9bd84;                                                       
extern unsigned char g_E4_A33a8[];                                             
extern E4_REC20 *g_E4_9f228;                                                   

void __fastcall E4_InitTable9e894(void);

extern E4_NODE *__fastcall E4_Sub7e8c3_2(int op, unsigned short ty, E4_NODE *a, void *b); 
extern void *__fastcall E4_Sub51056_4(void *a, int b, void *fn, E4_NODE *c); 

void __fastcall E4_EmitEhProlog6ac20(E4_OP_HDR *hdr);

extern E4_NODE *__fastcall MakeNodeKind2_2(unsigned int op, unsigned short ty, E4_NODE *left, E4_NODE *right); 

void __fastcall E4_AllocNextBitSlot(int *outBit, E4_NODE **outSym);

extern void __fastcall E4_Sub02c0b_2(E4_NODE *a, E4_NODE *b); 
extern E4_NODE *__fastcall E4_Sub02b46_1(unsigned int a, unsigned short ty, E4_NODE *b, E4_NODE *c); 
extern void *__fastcall E4_Sub51056_5(void *a, int b, int c, void *fn, E4_NODE *d); 
extern E4_NODE *__fastcall E4_Sub169aa_1(void *s); 
extern void __fastcall E4_Sub03aa7_1(unsigned int op, unsigned char k, E4_NODE *a); 

void __fastcall E4_CleanupEhContext(E4_OP_HDR *hdr);

void __fastcall E4_EmitRegCopy3c419(E4_NODE *dst, E4_NODE *src, int regIdx, int mode);

void __fastcall E4_QuickSortRec20(int lo, int hi);

void *__fastcall E4_GetField0c(E4_NODE *n);

int __stdcall E4_ReturnZero2(void *a, void *b);

extern int __fastcall E4_Sub28f00(void *a);                                      
extern void __fastcall E4_Sub28217(E4_NODE *n);                                 
extern int __fastcall E4_Sub35067(void *a);                                      
extern void __fastcall E4_Sub0212d_2(E4_NODE *a, E4_NODE *b, E4_NODE *c);       
extern E4_NODE *__fastcall E4_Sub23a32_r(unsigned int op, unsigned short ty, E4_NODE *a, E4_NODE *b, E4_NODE *c, int fn, int d); 
extern void __fastcall E4_Sub2dd9c(E4_NODE *a, E4_NODE *b);                     
extern void __fastcall E4_Sub4fbee(E4_NODE *a, E4_OP_HDR *b);                   
extern void __fastcall E4_Sub0222d(unsigned int a, unsigned int b);             
extern E4_NODE *__fastcall E4_Sub2e210(E4_NODE *a, E4_NODE *b, E4_NODE *c);     
extern unsigned int __fastcall E4_Sub23727(E4_NODE *a);                         
extern void __fastcall E4_Sub56479(unsigned int op, E4_NODE *a, E4_NODE *b, E4_NODE *c); 
extern void __fastcall E4_Sub3a261(E4_NODE *a, void *b, void *c);               
extern int __fastcall E4_Sub1d44a(void *a, void *b);                            
extern E4_NODE *__fastcall E4_Sub3a21a_r(void *a, void *b, int c);              
extern void __fastcall E4_Sub01977_i(void *a, int b);                           

extern E4_NODE *g_E4_9f220;                                                     
extern E4_NODE **g_E4_9f218;                                                    
extern int g_E4_9f22c;                                                          
extern void *g_E4_9f214;                                                        
extern int g_E4_9f21c;                                                          
extern E4_LINK3 *g_E4_9f154;                                                    

void __fastcall E4_DrainLoop28f00(void *a);

E4_LINK3 *__fastcall E4_AppendLink3Tail(E4_LINK3 *head, void *val);

void __fastcall E4_WalkBlockUpdateAc360(E4_OP_HDR *hdr);

int __fastcall E4_IndexList9f220(void);

void __fastcall E4_DrainUpTo16(void *a);

void __fastcall E4_WrapKind6Pair(E4_NODE *n);

void __fastcall E4_RewriteOrWrap69fb1(E4_NODE *n, E4_NODE *b, E4_NODE *c, E4_NODE *d);

void __fastcall E4_WalkRangeOp18d(E4_OP_HDR *hdr);

void __fastcall E4_WalkTree222d(E4_NODE *n);

int __fastcall E4_Sub5e7c1Impl(E4_NODE *node, E4_NODE *from, E4_NODE *to);

E4_NODE *__fastcall E4_RewriteAssign5557e(E4_NODE *owner, E4_NODE *node, E4_NODE *target);

void __fastcall E4_DispatchLink3List(void *a, void *b, int kind);

void __fastcall E4_ScorePair3a261(E4_OP_HDR *pair, E4_REGREC *reg, E4_REGREC *reg2);

typedef struct E4_BITSYM44 {
    unsigned int pad00;         
    struct E4_BITSYM44 *next04; 
    unsigned char pad08[0x08];  
    unsigned int flags10;       
    unsigned char pad14[0x10];  
    int bit24;                  
    E4_NODE *sym28;             
    unsigned char pad2c[0x18];  
} E4_BITSYM44;

typedef struct E4_HENT14 {
    unsigned int val00;         
    int key04;                  
    int weight08;               
    unsigned int pad0c;         
    struct E4_HENT14 *next10;   
} E4_HENT14;

typedef struct E4_ITER {
    unsigned int total00;       
    unsigned short perBlk04;    
    unsigned short pad06;       
    unsigned int pad08;         
    unsigned int cur0c;         
    unsigned int idx10;         
    void **blk14;               
    void **head18;              
} E4_ITER;

extern E4_BITSYM44 *g_E4_9bd00; 
extern E4_HENT14 *g_E4_9e894H[0x1ff]; 

E4_BITSYM44 *__fastcall E4_AllocBitSym5f868(unsigned char a, int b, int c);

extern int __cdecl abs(int x);

E4_HENT14 *__fastcall E4_GetOrCreate9e894(int key);

void *__fastcall E4_IterNext5934f(E4_ITER *it);

void __fastcall E4_InsertAfter2c(E4_NODE *pos, E4_NODE *n);

extern E4_HTBL *g_E4_9a1cc; 

E4_SYM *__fastcall E4_CreateHashedSymWrap(unsigned short a, unsigned int f10, unsigned short b, unsigned int pool, unsigned char c, unsigned int f14);

typedef struct E4_RANGE5 {
    unsigned char pad00[0x08];  
    unsigned int hi08;          
    unsigned int hi0c;          
    unsigned int lo10;          
    unsigned int lo14;          
    void *sym18;                
} E4_RANGE5;

typedef struct E4_IOBUF {
    unsigned char *ptr;         
    int cnt;                    
} E4_IOBUF;

extern void *g_E4_9bc34;                                                        
extern void *(__cdecl *g_E4_Memcpy)(void *dst, const void *src, unsigned int n);
extern int (__cdecl *g_E4_Filbuf)(E4_IOBUF *fp);                                
extern E4_IOBUF *g_E4_Ae274;                                                    
extern void *g_E4_Ac67c;                                                        
extern void *g_E4_Ac680;                                                        
extern unsigned char *__fastcall E4_Sub408c7(void *a, int b);                   
extern void __fastcall E4_Sub43945(unsigned char *a, unsigned char *b);         
extern void __fastcall E4_Sub408d0(const char *s, int len);                     
extern E4_NODE *__fastcall E4_Sub01a7a(unsigned char kind);                     
extern void __fastcall E4_Sub2865c(E4_NODE *n);                                 
extern int __fastcall E4_Sub3d5eb(E4_NODE *a, E4_NODE *b);                      
extern void __fastcall E4_Sub2c730(E4_NODE *n);                                 
extern void __fastcall E4_Sub2d139(E4_OP_HDR *hdr, E4_NODE *n);                 
extern unsigned int __cdecl strlen(const char *s);

void __fastcall E4_EmitPairRange185(E4_RANGE5 *r, E4_NODE **outSym, E4_NODE *dst, int arg);

void __fastcall E4_FormatShortOrAllocName(unsigned char *dst, const char *src);

void __fastcall E4_ReadBytesFromBuf(int count, unsigned char *dst);

E4_NODE *__fastcall E4_MakeKind5Node(unsigned int op, unsigned short ty, unsigned int f20, unsigned int f24, E4_NODE *left, E4_NODE *right);

void __fastcall E4_ClearPoolAndWalk2865c(E4_OP_HDR *hdr);

int __fastcall E4_NodeListsEqualSkipB(E4_NODE *a, E4_NODE *b);

void __fastcall E4_WalkUpdateAc360Op15b(E4_OP_HDR *hdr);

void __fastcall E4_WalkKind11Call2d139(E4_OP_HDR *hdr);
