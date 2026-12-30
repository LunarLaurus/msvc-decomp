// 0x107366df MATCH flags=/O2 /Oy /G5 /Gy size=70
typedef struct TUPLE_REC84 {
    unsigned char pad[0x54];   
} TUPLE_REC84;

typedef struct TUPLE_LINK3 {
    unsigned int f0;           
    unsigned int f4;           
    struct TUPLE_LINK3 *next;  
} TUPLE_LINK3;

typedef struct TUPLE_TAGGED {
    unsigned int pad00[7];     
    void *sub;                 
} TUPLE_TAGGED;

typedef struct TUPLE_OWNER {
    unsigned int pad00[11];    
    int count;                 
} TUPLE_OWNER;

typedef struct TUPLE_FRAME {
    unsigned char pad00[0x5b]; 
    int offset;                
} TUPLE_FRAME;

typedef struct TUPLE_ENTRY {
    void *val;                 
    int key;                   
    struct TUPLE_ENTRY *next;  
} TUPLE_ENTRY;

typedef struct TUPLE_FLAGNODE {
    unsigned int pad00;          
    struct TUPLE_FLAGNODE *next; 
    unsigned int key;            
    unsigned int pad0c;          
    unsigned int flags;          
} TUPLE_FLAGNODE;

typedef struct TUPLE_FLAGOWNER {
    unsigned int pad00[2];     
    TUPLE_FLAGNODE *head;      
} TUPLE_FLAGOWNER;

typedef struct TUPLE_PAIR {
    void *a;                   
    void *b;                   
    struct TUPLE_PAIR *next;   
} TUPLE_PAIR;

typedef struct TUPLE_REF {
    unsigned int pad00[7];     
    int f1c;                   
    unsigned int pad20[2];     
    int f28;                   
} TUPLE_REF;

typedef struct TUPLE_OPERAND {
    unsigned int pad00;          
    unsigned int opcode;         
    unsigned char kind;          
    unsigned char pad09[7];      
    unsigned char flags;         
    unsigned char pad11[3];      
    struct TUPLE_OPERAND *left;  
    void *right;                 
} TUPLE_OPERAND;

typedef struct TUPLE_NODE9 {
    unsigned int pad00[6];     
    int f18;                   
    unsigned int pad1c[3];     
    int f28;                   
    unsigned char pad2c[0x0a]; 
    int f36;                   
} TUPLE_NODE9;

extern int g_TupleIdxHead;
extern int g_TupleIdxNext[];
extern void *g_TupleKeys[];
extern TUPLE_REC84 g_TupleTable[];

extern void *g_OpHead;
extern void *g_OpTail;

extern int g_FrameAlign;
extern int g_FrameOffset;

extern unsigned short g_EmitTag;
extern void *g_AllocSaveA;
extern void *g_AllocSaveB;
extern TUPLE_PAIR *g_PairList;

extern unsigned int g_OpFlags[];
extern unsigned char g_OpKind[];

extern void *__fastcall fn_10701011(int pool, unsigned int size);
extern TUPLE_LINK3 *__fastcall TupleAllocLink3(void *a, void *b);
extern TUPLE_LINK3 *__fastcall TupleAllocTagged(void *a, void *b);
extern TUPLE_LINK3 *__fastcall TupleAllocLink3Ex(void *a, void *b);
extern void __fastcall TupleInitDesc(void *desc, int flags, int a, int b);
extern int __fastcall TupleEmitScale(unsigned short tag);
extern void __fastcall TupleEmitRef(int a, int b, int c, int d);
extern int __fastcall TupleNodeEq(void *a, void *b);
extern void __fastcall TupleSetFlag(unsigned int key, TUPLE_FLAGOWNER *owner, unsigned int flag);
extern int __fastcall TupleOpCheck(TUPLE_OPERAND *a, void *b);
extern void *__fastcall TupleAllocScratch(int id);
extern void __fastcall TupleFreeScratch(void *buf);
extern void __fastcall TupleHelperVoid(void *a, void *b, int c, void *tmp);
extern int __fastcall TupleHelperInt(void *a, void *b, int c, void *tmp);
extern TUPLE_NODE9 *__fastcall TupleAllocOp9(unsigned char op, int zero);
extern void __fastcall TupleInitOp9(TUPLE_NODE9 *node, int zero);
extern void *__fastcall TupleFindOperandOwner(TUPLE_OPERAND *op);

TUPLE_REC84 *__fastcall TupleFindRecByKey(void *key);

void __fastcall TupleAppendOpNode(void *node);

void __fastcall TuplePushLink3(TUPLE_LINK3 **head, void *a, void *b);

void __fastcall TupleAddTaggedItem(TUPLE_OWNER *owner, TUPLE_TAGGED *t, void *arg);

void __fastcall TuplePushHeadTail(TUPLE_LINK3 **head, TUPLE_LINK3 **tail, void *a, void *b);

void __fastcall TupleStoreAlignedOffset(TUPLE_FRAME **pp);

TUPLE_ENTRY *__fastcall TuplePrependEntry(TUPLE_ENTRY **head, int unused, int key, void *val, int unused2) {
    TUPLE_ENTRY *old = *head;
    TUPLE_ENTRY *e;
    (void)unused;
    (void)unused2;
    if (val == 0) {
        for (e = old; e != 0 && e->key != key; e = e->next) {
        }
    }
    e = (TUPLE_ENTRY *)fn_10701011(4, 12);
    *head = e;
    e->next = old;
    e->val = val;
    e->key = key;
    return e;
}

void *__fastcall TupleCreateDesc(void *a, void *b);

void __fastcall TuplePropagateFlag40(void *key, TUPLE_FLAGOWNER *owner, int u1, int u2);

void __fastcall TupleEmitAdjustedRef(int base, TUPLE_REF *ref);

int __fastcall TupleCanMatchOperand(TUPLE_OPERAND *a, TUPLE_OPERAND *b);

void __fastcall TupleWithScratchVoid(void *a, void *b, int c);

int __fastcall TupleWithScratchInt(void *a, void *b, int c);

TUPLE_NODE9 *__fastcall TupleCreateOp9(int f18, int f36, int f28);

int __fastcall TupleClassifyOperandOwner(TUPLE_OPERAND *op);
