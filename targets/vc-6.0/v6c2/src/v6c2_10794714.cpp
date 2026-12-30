// 0x10794714 MATCH flags=/O2 /Oy /G5 /Gy size=52
typedef struct HP_BITVEC {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits_flags;   
} HP_BITVEC;

typedef struct HP_OPND {
    struct HP_OPND *next;       
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char pad0a[6];     
    unsigned short line;        
    unsigned short line_or_ord; 
    struct HP_SYM *sym;         
    struct HP_OPND *child;      
    struct HP_OPND *list1c;     
    struct HP_OPND *ptr20;      
} HP_OPND;

typedef struct HP_OPND_SHORT {
    struct HP_OPND_SHORT *next; 
    unsigned int pad04;         
    unsigned char kind;         
    unsigned char pad09[8];     
    unsigned char flags11;      
    unsigned char pad12[6];     
    unsigned short type_flags;  
} HP_OPND_SHORT;

typedef struct HP_SYM {
    struct HP_SYM *next;        
    unsigned int pad04[3];      
    unsigned int flags10;       
} HP_SYM;

typedef struct HP_REF_NODE {
    struct HP_REF_NODE *next;   
    unsigned int pad04[6];      
    void *f1c;                  
    void *f20;                  
    void *f24;                  
    void *f28;                  
    void *f2c;                  
} HP_REF_NODE;

typedef struct HP_CONTAINER {
    void *pad00[5];             
    HP_REF_NODE *refs;          
} HP_CONTAINER;

typedef struct HP_EDGE {
    unsigned int weight;        
    struct HP_EDGE *next;       
} HP_EDGE;

typedef struct HP_BLK_EDGE {
    void *pad00[4];             
    HP_EDGE *edges10;           
    HP_EDGE *edges14;           
    void *pad18[7];             
    unsigned int count34;       
    unsigned short flag38;      
} HP_BLK_EDGE;

typedef struct HP_FLOW_NODE {
    struct HP_FLOW_NODE *next;  
    void *pad04[2];             
    struct HP_FLOW_OWNER *own;  
} HP_FLOW_NODE;

typedef struct HP_FLOW_OWNER {
    void *pad00[8];             
    HP_FLOW_NODE *first;        
} HP_FLOW_OWNER;

typedef struct HP_LINK {
    struct HP_LINK *next;       
    void *val;                  
} HP_LINK;

typedef struct HP_LINK_HDR {
    HP_LINK *head;              
    unsigned int pad04;         
    unsigned int count;         
} HP_LINK_HDR;

typedef struct HP_ITEM {
    struct HP_ITEM *next;       
    unsigned int tag;           
    void *pad08[15];            
    HP_LINK *list44;            
    void *val48;                
} HP_ITEM;

typedef struct HP_SYMPAGE_REC {
    unsigned char pad00[4];     
    unsigned char kind;         
    unsigned char pad05[0x47];  
    unsigned int field4c;       
    unsigned int pad50;         
} HP_SYMPAGE_REC;

typedef struct HP_SYMPAGE {
    struct HP_SYMPAGE *next;    
    HP_SYMPAGE_REC *end;        
    unsigned int pad08;         
    HP_SYMPAGE_REC recs[1];     
} HP_SYMPAGE;

typedef struct HP_SYMNODE {
    struct HP_SYMNODE *next;    
    unsigned int pad04;         
    HP_SYM *sym;                
} HP_SYMNODE;

typedef struct HP_TUPL_LIST {
    HP_OPND *head;              
} HP_TUPL_LIST;

extern HP_SYMNODE *g_hp_sym_list;
extern unsigned short *g_hp_word_tbl;
extern HP_ITEM *g_hp_item_list;
extern HP_LINK_HDR *g_hp_link_hdr;
extern HP_SYMPAGE *g_hp_sym_pages;
extern int g_hp_kind15_flag;

void __fastcall HpBvZero(HP_BITVEC *bv);

HP_OPND *__fastcall HpFindNextKind11(HP_OPND *node);

int __fastcall HpIsFirstFlowNode(const HP_FLOW_OWNER *owner);

HP_OPND *__fastcall HpFindOpndKindOr25(const HP_TUPL_LIST *list, unsigned char kind);

int __fastcall HpListContains(const HP_OPND *owner, const HP_OPND *target);

HP_OPND *__fastcall HpReverseList(HP_OPND *head);

unsigned int __fastcall HpSumEdgesX6(const HP_BLK_EDGE *blk);

unsigned short __fastcall HpGetOpndTypeFlags(const HP_OPND_SHORT *node, int *out_flag);

unsigned int __fastcall HpSumEdgesX10(const HP_BLK_EDGE *blk);

int __fastcall HpIsNextKind24(HP_OPND *start) {
    HP_OPND *p = start->next;
    while (p->kind != 0x18) {
        if (p == start) {
            return 0;
        }
        if (p->flags09 & 1) {
            if (p->opcode != 0x186u) {
                return 0;
            }
            p = *(HP_OPND *const *)((const char *)p->child->sym + 0x32);
        }
        p = p->next;
    }
    return 1;
}

void __fastcall HpClearSymRefs(HP_CONTAINER *c, void *target);

HP_SYMNODE *__fastcall HpNextNonFlag400(HP_SYMNODE *cur);

unsigned int __fastcall HpGetWordEntry(unsigned int idx);

void __fastcall HpClearItem48(void *val);

void __fastcall HpClearLinkMatch(void *val);

void __fastcall HpClearItem44Link(void *val);

void __fastcall HpClearSymPage4c(void);

int __fastcall HpIsPredKind(const HP_OPND *t);
