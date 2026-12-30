// 0x10722c9c MATCH flags=/O2 /Oy /G5 /Oa /Gy size=161
typedef struct OWL_SLIST {
    struct OWL_SLIST *next;     
    void *val;                  
} OWL_SLIST;

typedef struct OWL_SLIST3 {
    struct OWL_SLIST3 *next;    
    void *val;                  
    void *f08;                  
} OWL_SLIST3;

typedef struct OWL_NODE {
    struct OWL_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct OWL_NODE *prev0c;    
    unsigned int f10;           
    void *f14;                  
    void *f18;                  
    void *f1c;                  
    void *f20;                  
    struct OWL_NODE *f24;       
} OWL_NODE;

typedef struct OWL_SYM {
    struct OWL_SYM *next;       
    unsigned char pad04[0x14];  
    void *f18;                  
    unsigned char pad1c[0x0c];  
    void *f28;                  
} OWL_SYM;

typedef struct OWL_HDR {
    void *f00;
    void *f04;
    void *f08;
    void *f0c;
    void *f10;
    void *f14;
} OWL_HDR;

typedef struct OWL_FILE {
    unsigned char *ptr;
    int cnt;
} OWL_FILE;

extern void *g_SymArr9620[];
extern unsigned char *g_BcBufCurBc58;
extern unsigned char *g_BcBufStartBc7c;
extern unsigned char *g_BcBufEndBc54;
extern void *g_BcBc4c;
extern void *g_BcBc50;
extern void *g_BcBc6c;
extern void *g_BcBc70;
extern void *g_BcBc68;
extern void *g_BcBc5c;
extern void *g_BcBc64;
extern void *g_BcBc74;
extern void *g_BcBc60;
extern void *g_BcBc84;
extern void *g_Bc92f8;
extern void *g_BcBc48;
extern void *g_BcBc80;
extern void *g_BcBc78;
extern OWL_FILE *g_InputFileE274;
extern int (__cdecl *g_FilbufFn)(OWL_FILE *fp);
extern char g_HashTblA1d8[];
extern OWL_SLIST *g_SymCopyListBc1c;
extern void *(__fastcall *g_ArenaAllocFn)(unsigned int size);

extern OWL_NODE *__fastcall AllocNodeByKind(unsigned char kind);
extern OWL_NODE *__fastcall Helper062a5(void *p);
extern void *__fastcall PoolAlloc1011(unsigned int pool, unsigned int size);
extern void *__fastcall Helper079c3(void);
extern void *__fastcall Helper017ba(unsigned int pool);
extern unsigned char *__fastcall Helper017eb(unsigned char kind);
extern void __fastcall Helper01a73(void *a);
extern void __fastcall fn_10722bca(OWL_NODE *n, unsigned short ty, int flag);
extern int __fastcall fn_1071b43f(OWL_NODE *n);
extern void **__fastcall InitSelfLink(void);
extern OWL_NODE *__fastcall CloneNode1ef1(OWL_NODE *n);
extern void __fastcall PushSymNodeKind28(OWL_NODE *sym, OWL_NODE *n);
extern void *__fastcall CloneSym0(OWL_SYM *sym, int flag);
extern void *__fastcall AllocSymId1184(void);
extern void __fastcall HashInsertNode(void *tbl, OWL_SYM *sym);

OWL_NODE *__fastcall SwapOwnerHeadPair(OWL_NODE *owner);

void __fastcall DListInsertBefore(OWL_NODE *head, OWL_NODE *node);

void __fastcall DListInsertAfter(OWL_NODE *head, OWL_NODE *node);

OWL_NODE *__fastcall AllocAndPushKind1c(OWL_NODE *hdr, void *arg);

OWL_NODE *__fastcall AllocKind4Op154(OWL_NODE *hdr, int delta);

OWL_NODE *__fastcall CopySymArr9620(void);

void __fastcall SwapFirstTwo(OWL_SLIST **headp);

void __fastcall InitBcState(void);

void __fastcall PropagateType1f38c(OWL_NODE *n, unsigned int low_ty)
{
    unsigned short new_ty = (unsigned short)((n->ty & 0xf000) | low_ty);
    OWL_NODE *c = (OWL_NODE *)n->f1c;
    n->ty = new_ty;
    if (c->ty != 0x8000) {
        int had = (((OWL_NODE *)c->f14)->f14 != 0);
        fn_10722bca(c, (unsigned short)((new_ty & 0xf000) | low_ty), 0);
        if (had)
            ((OWL_NODE *)((OWL_NODE *)n->f1c)->f14)->f14 = n;
    }
    if (n->kind != 0xe) {
        OWL_NODE *p = (OWL_NODE *)n->f18;
        OWL_NODE *nx;
        while (p) {
            nx = p->next;
            if ((p->f10 & 0x20) || (p->ty & 0xfff) == low_ty)
                break;
            fn_10722bca(p, new_ty, 0);
            if (n->op == 0x177 || n->op == 0x171 || fn_1071b43f(n))
                break;
            p = nx;
        }
    }
}

OWL_HDR *__fastcall ListHeaderCreate(void *a, void *b);

int __fastcall ReadCharE274(void);

OWL_NODE *__fastcall CloneDList(OWL_NODE *head);

OWL_NODE *__fastcall MakeNodeKind29(OWL_NODE *owner, OWL_NODE *sym, unsigned int a, OWL_NODE *b);

void __fastcall CloneAndRegisterSym(OWL_SYM *sym);
