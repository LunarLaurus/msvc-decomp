// 0x1073eb38 MATCH flags=/O2 /Oy /G5 /Gy size=171
typedef struct TUP2_TBL84 {
    unsigned char pad00[0x34];  
    unsigned int flags34;       
    unsigned char pad38[0x1c];  
} TUP2_TBL84;

typedef struct TUP2_OPNODE {
    struct TUP2_OPNODE *next;   
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags;        
    unsigned short ty;          
    unsigned int pad0c;         
    unsigned char f10;          
    unsigned char pad11[3];     
    struct TUP2_OPNODE *f14;    
    struct TUP2_OPNODE *f18;    
    struct TUP2_OPNODE *f1c;    
    void *f20;                  
    unsigned int pad24;         
    struct TUP2_OPNODE *f28;    
    struct TUP2_OPNODE *f2c;    
    unsigned char f30;          
    unsigned char pad31;        
    unsigned char f32;          
    unsigned char pad33;        
    unsigned int f34;           
} TUP2_OPNODE;

typedef struct TUP2_REGSLOT {
    short limit;                
    short pad02;                
    unsigned int pad04;         
    int cur;                    
} TUP2_REGSLOT;

typedef struct TUP2_OPINFO {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int flags;         
} TUP2_OPINFO;

typedef struct TUP2_EDGE {
    unsigned int pad00;         
    struct TUP2_EDGE *next;     
    TUP2_OPNODE *node;          
} TUP2_EDGE;

typedef struct TUP2_GRNODE {
    unsigned int pad00[2];      
    TUP2_EDGE *edges;           
    unsigned int pad0c[10];     
    void *bit34;                
    unsigned int pad38[2];      
    void *f40;                  
    void *f44;                  
    unsigned int pad48[9];      
    short idx6c;                
} TUP2_GRNODE;

typedef struct TUP2_PKT16 {
    unsigned int w0;            
    unsigned int w4;            
    unsigned int w8;            
    unsigned short s12;         
    unsigned char b14;          
    unsigned char b15;          
    unsigned int pad10;         
} TUP2_PKT16;

typedef struct TUP2_LHNODE {
    unsigned int pad00;         
    struct TUP2_LHNODE *next;   
    struct TUP2_LHNODE *sub;    
} TUP2_LHNODE;

typedef struct TUP2_LHDR {
    TUP2_LHNODE *tail;          
    TUP2_LHNODE *head;          
    unsigned int f08;           
    unsigned int f0c;           
} TUP2_LHDR;

extern void *g_Tup2KeyArr[];
extern TUP2_TBL84 g_Tup2Tbl84[];
extern TUP2_REGSLOT g_Tup2RegSlots[];
extern int g_Tup2IsFlag34;
extern TUP2_OPINFO *g_Tup2OpInfo;
extern TUP2_OPNODE *g_Tup2FreeHead;
extern short g_Tup2RegCount;
extern int g_Tup2Depth;
extern void (__fastcall *fn_107992d8)(void *s);
extern void (__fastcall *fn_10799298)(void *buf, int len);
extern void (__fastcall *fn_10799314)(int code, void *arg);
extern int g_107ac02c;
extern int g_107ac134;
extern unsigned char *g_107992f0;
extern unsigned int g_Tup2SlotTbl[8];
extern int g_Tup2SlotInit;
extern int g_Tup2SlotZero;

extern void __fastcall Tup2MarkIdx(int idx);
extern void __fastcall Tup2Free(TUP2_OPNODE *n);
extern TUP2_OPNODE *__fastcall Tup2MakeOp1(int op, int flags, void *arg, void *fn);
extern TUP2_OPNODE *__fastcall Tup2MakeOp2(int op, int flags, void *arg);
extern TUP2_OPNODE *__fastcall Tup2MakeOp0(int op, int flags);
extern void *__fastcall Tup2MakeNode12(int op, int flags, void *arg);
extern void __fastcall Tup2InitNode12(void *n, TUP2_OPNODE *arg);
extern void __fastcall Tup2MakeNode13(int op, int flags, void *arg);
extern void __fastcall Tup2Op2C2E(void);
extern int __fastcall Tup2TestBit(void *set, int idx);
extern void __fastcall Tup2SetBit(void *set, int idx);
extern void __fastcall Tup2MergeBlk(void *blk, void *ctx);
extern void __fastcall Tup2FreeSub(TUP2_LHDR *hdr, TUP2_LHNODE *sub);
extern void __fastcall Tup2FreeHdrNode(TUP2_LHDR *hdr, TUP2_LHNODE *node);

TUP2_TBL84 *__fastcall Tup2SetTblEntry(int idx, void *key);

void __fastcall Tup2BuildNode13(void *a, void *b);

void *__fastcall Tup2BuildInitNode(void *a, void *b);

int __fastcall Tup2SlotHasRoom(int idx);

int __fastcall Tup2SelectKind67(TUP2_OPNODE *n);

unsigned int __fastcall Tup2GetOpLowFlags(TUP2_OPNODE *op);

void Tup2FreeOpList(void);

void Tup2ClearRegSlots(void);

void Tup2DecRegSlots(void);

TUP2_OPNODE *__fastcall Tup2RemoveFromF14(TUP2_OPNODE *head, TUP2_OPNODE *target);

int __fastcall Tup2HasKind2Or6(TUP2_OPNODE *op);

void __fastcall Tup2WalkGraphMerge(void *ctx, TUP2_GRNODE *node, TUP2_GRNODE *stop, void *visited);

int __fastcall Tup2CheckGraphBit(void *bit, TUP2_GRNODE *node, TUP2_GRNODE *stop, void *visited);

void __fastcall Tup2WritePkt16(void *arg, unsigned int w0, unsigned int w4, unsigned int w8,
                               unsigned short s12, unsigned char b14, unsigned char f0,
                               unsigned char f1, int f2, unsigned char f3) {
    int hi = (f2 != 0) ? 3 : 0;
    TUP2_PKT16 pkt;
    if (g_107ac02c == 0 || g_107ac134 == 0) {
        return;
    }
    fn_107992d8(g_107992f0);
    pkt.w0 = w0;
    pkt.w4 = w4;
    pkt.w8 = w8;
    pkt.s12 = s12;
    pkt.b14 = b14;
    pkt.b15 = (unsigned char)((((hi << 2) | f3) << 1 | f1) << 3 | f0);
    fn_10799298(&pkt, 16);
    fn_10799314(-16, arg);
    *(int *)(g_107992f0 + 0xc) += 16;
}

void Tup2ResetSlotTbl(void);

void __fastcall Tup2DestroyList(TUP2_LHDR *hdr);
