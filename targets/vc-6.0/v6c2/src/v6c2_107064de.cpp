// 0x107064de MATCH flags=/O2 /Oy /G5 /Gy size=35
typedef struct SYM_NODE {
    struct SYM_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char pad0a[2];     
    struct SYM_NODE *link0c;    
    unsigned int val10;         
    unsigned char flags11_pad;  
} SYM_NODE;

typedef struct C2_NODE {
    struct C2_NODE *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char pad0a[2];     
    struct C2_NODE *link0c;     
    unsigned int field10;       
    struct C2_NODE *left;       
    struct C2_NODE *right;      
    struct C2_NODE *list1c;     
    unsigned int field20;       
    unsigned int field24;       
    struct C2_NODE *field28;    
    struct C2_NODE *field2c;    
    unsigned char byte30;       
    unsigned char pad31;        
    unsigned short word32;      
    unsigned int pad34[6];      
    struct C2_NODE *list4c;     
    struct C2_NODE *list50;     
    unsigned int pad54[6];      
    short word6c;               
} C2_NODE;

typedef struct C2_REC {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    unsigned int f18;           
    unsigned int f1c;           
    unsigned int f20;           
} C2_REC;

typedef struct C2_ITEM_FLAGS {
    struct C2_ITEM_FLAGS *next; 
    unsigned int pad04[4];      
    unsigned int pad14;         
    unsigned int flags;         
} C2_ITEM_FLAGS;

typedef struct C2_ITEM_LINK {
    unsigned int pad00;         
    struct C2_ITEM_LINK *next;  
    unsigned int pad08[4];      
    unsigned int flags;         
} C2_ITEM_LINK;

typedef struct C2_SPAN_NODE {
    unsigned int pad00[2];      
    unsigned int field08;       
    unsigned int pad0c[6];      
    unsigned int field24;       
} C2_SPAN_NODE;

typedef struct C2_PAIR_NODE {
    unsigned int pad00[5];      
    C2_SPAN_NODE *left;         
    C2_SPAN_NODE *right;        
} C2_PAIR_NODE;

typedef struct C2_DESC {
    unsigned int pad00[4];      
    unsigned char pad10[3];     
    unsigned char tag13;        
} C2_DESC;

typedef struct C2_WRAP {
    struct C2_WRAP *next;       
    C2_DESC *desc;              
} C2_WRAP;

typedef struct C2_WRAP_OWNER {
    unsigned int pad00[5];      
    struct C2_WRAP_SUB *sub;    
    unsigned int pad18[14];     
    C2_WRAP *list50;            
} C2_WRAP_OWNER;

typedef struct C2_WRAP_SUB {
    unsigned int pad00[19];     
    C2_WRAP *list4c;            
} C2_WRAP_SUB;

typedef struct C2_FLAG_REC {
    struct C2_FLAG_REC *next;   
    unsigned char pad04[13];    
    unsigned char flags11;      
} C2_FLAG_REC;

typedef struct C2_MASK_NODE {
    unsigned int pad00[2];      
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char pad0a[14];    
    C2_FLAG_REC *list18;        
    C2_FLAG_REC *list1c;        
} C2_MASK_NODE;

typedef struct C2_BIT_ENTRY {
    unsigned int pad00[10];     
    unsigned int bits28;        
} C2_BIT_ENTRY;

typedef struct C2_BIT_LIST {
    C2_BIT_ENTRY *entry;        
    struct C2_BIT_LIST *next;   
} C2_BIT_LIST;

typedef struct C2_BIT_OWNER {
    unsigned int pad00[5];      
    C2_SPAN_NODE *info;         
    unsigned int pad18[2];      
    C2_BIT_LIST *list20;        
} C2_BIT_OWNER;

int __fastcall CmpNode0cUnsigned(const C2_NODE *a, const C2_NODE *b);

C2_NODE *__fastcall FindPrevBeforeKind25(const C2_NODE *owner);

int __fastcall IsKind15Or21(const C2_NODE *node);

int __fastcall IsOpcode382To387(unsigned int op);

C2_NODE *__fastcall FindKind1ByRightInList1c(const C2_NODE *right, const C2_NODE *owner);

C2_NODE *__fastcall FindKind1ByRightInList18(const C2_NODE *right, const C2_NODE *owner);

C2_NODE *__fastcall FindNextKind1ByRight(C2_NODE *p, const C2_NODE *right);

C2_NODE *__fastcall FindKind7Or9(C2_NODE *p);

int __fastcall HashStrSum(const char *s);

typedef struct C2_CHILD08 {
    struct C2_ITEM_FLAGS *head; 
    unsigned int pad04;         
    struct C2_CHILD08 *link08;  
} C2_CHILD08;

typedef struct C2_LINK08 {
    unsigned int pad00[2];      
    C2_CHILD08 *child08;        
} C2_LINK08;

void __fastcall ClearListFlagBit0(const C2_LINK08 *owner);

C2_NODE *__fastcall FindKind12Before25(const C2_NODE *owner);

void __fastcall ClearRangeFlagBit26(const C2_ITEM_LINK *end_owner, C2_ITEM_LINK *start);

C2_NODE *__fastcall GetChildNextIfMatch(const C2_NODE *owner, const C2_NODE *match);

int __fastcall IsTag165_170_216(unsigned short tag);

int __fastcall HasListItemNotTag4(const C2_WRAP_OWNER *owner);

int __fastcall HasChildLargerWord6c(const C2_NODE *owner) {
    const C2_NODE *p = owner->link0c;
    while (p != 0) {
        if (p->link0c->word6c <= owner->word6c) {
            return 1;
        }
        p = p->next;
    }
    return 0;
}

int __fastcall HasSubListItemNotTag4(const C2_WRAP_OWNER *owner);

int __fastcall NodeOperandsDiffer(const C2_PAIR_NODE *node);

typedef struct C2_CHILD8_NODE {
    unsigned int pad00[2];      
    struct C2_CHILD8_NODE *child08; 
    struct C2_CHILD8_NODE *next0c;  
    unsigned int pad10[4];      
    unsigned int field20;       
    unsigned int pad24[3];      
    unsigned char byte30;       
} C2_CHILD8_NODE;

int __fastcall HasChildField20Eq4ByteGe(const C2_CHILD8_NODE *owner, unsigned int min_val);

int __fastcall AllChildrenHaveMask(const C2_BIT_OWNER *owner, unsigned int mask);

unsigned int __fastcall AlignOffset(unsigned int off, int mode, int align);

void __fastcall InitSymRec(C2_REC *rec, unsigned int a, unsigned int b, unsigned int c);

int __fastcall IsOp377Or379Matching(const C2_NODE *owner, const C2_NODE *target);

void __fastcall LinkOp332Or335(const C2_NODE *owner);

int __fastcall IsNodeSelectable(const C2_NODE *node);

typedef struct C2_MASK_LIST {
    struct C2_MASK_LIST *next;  
    unsigned char pad04[5];     
    unsigned char flags09;      
    unsigned char pad0a[14];    
    C2_FLAG_REC *list18;        
    C2_FLAG_REC *list1c;        
} C2_MASK_LIST;

typedef struct C2_MASK_HEAD {
    unsigned int pad00[7];      
    C2_MASK_LIST *list1c;       
} C2_MASK_HEAD;

typedef struct C2_MASK_BOX {
    C2_MASK_HEAD *head;         
} C2_MASK_BOX;

typedef struct C2_MASK_ROOT {
    unsigned int pad00[2];      
    C2_MASK_BOX *box;           
} C2_MASK_ROOT;

void __fastcall ClearMaskNodeFlags(const C2_MASK_ROOT *owner);

typedef struct C2_REG_TARGET {
    unsigned int pad00[2];          
    struct C2_REG_TARGET *link08;   
    unsigned int pad0c[2];          
    struct C2_REG_TARGET *link14;   
    unsigned int pad18;             
    struct C2_REG_TARGET *link1c;   
    unsigned int pad20[4];          
    unsigned char reg30;            
} C2_REG_TARGET;

typedef struct C2_REG_NODE {
    unsigned int pad00[2];          
    unsigned char kind;             
    unsigned char pad09[11];        
    C2_REG_TARGET *operand;         
} C2_REG_NODE;

int __fastcall GetNodeReg30(const C2_REG_NODE *node);
