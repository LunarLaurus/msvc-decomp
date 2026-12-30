// 0x1044dce5 MATCH flags=/Gy /O2 /Oy /G5 size=67
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TypeDesc {
    uchar  kind   : 5; 
    uchar  f5     : 2; 
    uchar  isMod  : 1; 
    uchar  cv     : 2; 
    uchar  f10    : 3; 
    uchar  b5     : 1; 
    uchar  f14    : 2; 
    uchar  q0     : 2; 
    uchar  q2     : 1; 
    uchar  q3     : 1; 
    uchar  q4     : 4; 
    uchar  flags3;     
    TypeDesc* next;    
    void*  sym;        

    int  isAggregate();    
    int  isSimpleType();   
    int  isRefOrEnum();    
    bool isFlagBit5();     
    bool isPair201();      
    bool isPair202();      
    int  getQualBits();    
};

struct SLinkNode {
    SLinkNode* next; 
};

struct SLinkHead {
    SLinkNode* head; 
    void push(SLinkNode* node); 
};

struct DualList {
    SLinkNode* freeList; 
    SLinkNode* usedList; 
    void moveHead();     
};

struct TripleInit {
    uint f0; 
    uint f4; 
    uint f8; 
    void swapWith(TripleInit* other); 
};

struct PairInit {
    uint f0; 
    uint f4; 
};

struct QuadNode {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
    QuadNode(uint val); 
};

struct WordQuadZero {
    ushort f0; 
    ushort f2; 
    uint   f4; 
    uint   f8; 
    uint   fc; 
    WordQuadZero(); 
};

struct FlagZeroObj {
    uint  f0; 
    uchar f4; 
    uint  f8; 
    uint  fc; 
    FlagZeroObj(); 
};

struct ResetObj {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
};

struct TargetSlot {
    uchar pad[0x7fc];
    uint  slot; 
};

struct LinkToSlot {
    uint        val;    
    uint        pad4;   
    TargetSlot* target; 
};

struct TokenBufWriter {
    uchar* base; 
    uchar* cur;  
    bool  writeByte(int val);                  
    int   writeBytes(const void* src, uint n); 
};

struct CBitVec {
    uint* words;  
    uint  nWords; 
    uint  f8;     
    CBitVec();                    
    int  testBit(uint idx);       
    int  clearBit(uint idx);      
    void fillFrom(const uint* p); 
};

struct ShortList {
    short count;    
    short pad2;     
    uint  items[1]; 
};

struct ShortListIter {
    ShortList* list; 
    short      idx;  
    uint       cur;  
};

struct Block10 {
    uint data[10]; 
};

struct CopySrc10 {
    uint    pad0[2]; 
    Block10 blk;     
};

struct Block7 {
    uint data[7]; 
};

struct Holder7 {
    uint   pad0[3]; 
    Block7 blk;     
    void copyFrom(const Block7* src); 
};

struct PairHolder {
    uint pad0; 
    uint f4;   
    uint f8;   
    void setFrom(const PairInit* p); 
};

struct BoolPtr {
    bool  valid; 
    void* ptr;   
    BoolPtr(void* p); 
};

struct PopNode {
    uchar    pad0[0x18];
    PopNode* prev; 
};

struct PopStack {
    uchar    pad0[0x20c];
    PopNode* top; 
    void pop();   
};

struct ShortPtrObj {
    ushort f0; 
    void*  f4; 
    ShortPtrObj(ushort a); 
};

struct SpecRec {
    ushort kind; 
    ushort srcA; 
    ushort srcB; 
    ushort pad6; 
    uint   ptr;  
    void initPair(const PairInit* a, const ushort* b); 
};

struct BitFlagObj {
    uchar pad0[0x58];
    uchar f58; 
    uchar f59; 
    uchar f5a; 
    uchar f5b; 
    void setF58Bit2(uchar v); 
    void setF58Bit5(uchar v); 
    void setF59Bit6(uchar v); 
    void setF59Bit7(uchar v); 
    void setF5aBit1(uchar v); 
    void setF5bBit5(uchar v); 
};

struct SpanSum {
    uchar pad0[0x20];
    uint  base; 
    uint  len;  
};

struct CondAdd {
    uint   val;  
    ushort flag; 
};

struct OffsetObj {
    uchar pad0[0x1c];
    uint  off; 
};

struct PtrChainA {
    uchar pad0[0x28];
    struct Inner {
        uchar pad0[0x08];
        struct Sub {
            uchar pad0[0x08];
            uint* target; 
        }* sub; 
        Sub* subC; 
    }* inner; 
};

struct KeyNode4 {
    uint      pad0; 
    uint      key;  
    uint      pad8; 
    KeyNode4* next; 
};

struct KeyList4 {
    KeyNode4* head; 
    KeyNode4* find(uint key); 
};

struct KeyNode0 {
    uint      key;        
    uchar     pad4[0x10]; 
    KeyNode0* next;       
};

struct KeyList0 {
    uchar     pad0[0x22c];
    KeyNode0* head; 
    KeyNode0* find(uint key); 
};

struct IterLink {
    uint      pad0; 
    uint      pad4; 
    uint*     ptr;  
};

struct IterState {
    uint      f0; 
    uint      f4; 
    IterLink* f8; 
    bool resetTo(IterLink* p); 
};

struct SymOffInfo {
    uchar pad0[0x30];
    uint  off; 
};

struct SymWrap {
    uchar       pad0[0x28];
    SymOffInfo* info; 
};

struct CBitVecPod {
    uint* words;  
    uint  nWords; 
    uint  f8;     
    CBitVecPod() {
        words = 0;
        nWords = 0;
        f8 = 0;
    }
};

struct NestedOwner {
    uint       f0; 
    CBitVecPod bv; 
    NestedOwner(uint a); 
};

struct BitByteObj {
    uint   pad0[3]; 
    uchar* bits;    
    void setBit(int idx); 
    int  getBit(int idx); 
};

struct NextNode {
    uint      pad0; 
    NextNode* next; 
};

struct NextHolder {
    NextNode* cur; 
    bool getNext(NextNode** out); 
};

struct FlagArray {
    uint   pad0;  
    uint   pad4;  
    uchar* flags; 
    void** ptrs;  
    int isEmpty(int idx); 
};

struct KindDNode8 {
    uint        kind; 
    uint        pad4; 
    KindDNode8* next; 
};

struct KindDNodeC {
    uint        kind; 
    uint        pad4; 
    uint        pad8; 
    KindDNodeC* next; 
};

struct RangePair {
    uint pad0; 
    uint pad4; 
    uint lo;   
    uint hi;   
};

struct RangePairHolder {
    uchar      pad0[0x408];
    RangePair* rp; 
    void getPair(uint* outLo, uint* outHi); 
};

struct BufStreamState {
    uchar* cur;   
    int    avail; 
    uchar* start; 
    uchar  flags; 
    void reset(); 
};

struct FlagDesc {
    uint   f0;         
    int    f4;         
    ushort f8;         
    ushort fa;         
    uchar  kind  : 3;  
    uchar  b3    : 1;  
    uchar  b4    : 1;  
    uchar  b5    : 3;  
    FlagDesc(uchar k); 
};

struct TripleSwap {
    uint f0; 
    uint f4; 
    uint f8; 
    void swapWith(TripleSwap* other); 
};

struct QuadZero04C {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
    void zero04C(); 
};

struct TripleZero10 {
    uint pad0[4]; 
    uint f10;     
    uint f14;     
    uint f18;     
    void zero();  
};

struct ByteFlag1A1 {
    uchar pad0[0x1a1];
    uchar flag; 
    int setTrue(); 
};

struct PtrSlot134 {
    uchar pad0[0x134];
    uint  val; 
    void setVal(uint v); 
};

struct ResetWin {
    uint f0;  
    uint f4;  
    uint f8;  
    uint fc;  
    uint f10; 
    uint f14; 
    uint f18; 
    void reset(); 
};

struct QuadZero8to14 {
    uint f0;  
    uint f4;  
    uint f8;  
    uint fc;  
    uint f10; 
    uint f14; 
    QuadZero8to14(); 
};

struct Array17Zero {
    uint words[0x11]; 
    Array17Zero(); 
};

struct SlotArrObj {
    uchar pad0[0x38];
    uint  count;    
    uint  items[1]; 
    void append(uint v); 
};

struct StateFlagObj {
    uchar pad0[0x10];
    int   state; 
    uchar pad14[4];
    int   count; 
    uchar pad1c[0x0c];
    void* ptr28; 
    uchar pad2c[0xc4];
    uchar flags; 
    uchar padf1[0x28];
    uchar f119;  
    int incCount();            
    int decCount();            
    int setFlag8(int a);       
    int setFlag10(int a);      
    int setFlag10Void();       
    int setFlag8Void();        
    int setFlag20Cond();       
};

struct CopyTripleMember {
    uint pad0[3]; 
    TripleInit src; 
    TripleInit dst; 
    void copy(); 
};

struct SpanCalcObj {
    uchar pad0[0x18];
    uint  f18; 
    uint  f1c; 
    uchar pad20[0x08];
    uint  f28; 
    uchar pad2c[0x14];
    uint  f40; 
    uint  f44; 
    uint  f48; 
    void recompute(); 
};

struct BitChunkInit {
    uint  pad0;   
    uchar pad4;   
    uchar f5;     
    uchar pad6[2];
    int   bits;   
    uint  f0c;    
    int   bytes;  
    uint  f14;    
    uint  f18;    
    bool init(int nBits, uint extra); 
};

struct RangeSpanEntry {
    uint lo; 
    uint hi; 
    uint f8; 
};

struct RangeSpanMgr {
    uint            base;  
    RangeSpanEntry* arr;   
    uint            idx;   
    uint            padc;  
    uint            outLo; 
    uint            outHi; 
    uint            extra; 
    void update(uint x); 
};

struct PageTable {
    void* pages[1];
    void fill(void* val, uint start, uint len); 
};

struct Entry12 {
    ushort f0; 
    ushort f2; 
    ushort f4; 
    ushort f6; 
    uint   f8; 
};

struct Entry12Table {
    uchar    pad0[0x11c];
    Entry12* arr;   
    uint     count; 
    int get(uint idx, Entry12** out); 
    int resetAll();                   
};

struct SegDesc {
    uchar pad0[0x0c];
    uint  kind; 
    uchar pad10[0x30];
    uint  base; 
    uint  limit;
};

struct SegMapper {
    uchar     pad0[0x3c];
    SegDesc** segs; 
    bool resolve(uint* pAddr); 
};

struct FlagDescFull {
    uint   f0;         
    int    f4;         
    ushort f8;         
    ushort fa;         
    uchar  kind  : 3;  
    uchar  b3    : 1;  
    uchar  b4    : 1;  
    uchar  b5    : 3;  
    void setAll(uchar k, uint a, int b, ushort c, uchar flag); 
};

struct BitVecRaw {
    uint* words;  
    uint  nWords; 
    uint  f8;     
};

struct OpenHashTable {
    uint*     keys;     
    uint      capacity; 
    uchar     pad8[0x10];
    BitVecRaw occupied; 
    BitVecRaw deleted;  
    int find(uint key, int* outIdx); 
};

struct MatchNode {
    uchar      b0;   
    uchar      b1;   
    uchar      pad2[0x0e];
    MatchNode* sub;  
};

struct WordPairRec {
    uchar pad0[0x08];
    uint  val; 
};

struct BitField20 {
    uchar pad0[0x20];
    uint  val; 
};

struct TagCheckRec {
    uchar pad0[0x04];
    uchar val;  
    uchar flag; 
};

struct PtrToPtrNode {
    PtrToPtrNode* next; 
};

struct RawBitfieldNode {
    uchar b0; 
    uchar pad1[0x23];
    uchar b24; 
};

struct TypeModNode {
    uchar        b0;   
    uchar        b1;   
    uchar        b2;   
    uchar        b3;   
    TypeModNode* next; 
    struct Inner {
        uchar        pad0[0x14];
        TypeModNode* type; 
    }* sym; 
};

struct StdOut2 {
    int zeroOut2(uint a, uint* out); 
};

struct StdOut13 {
    int zeroOut3(uint a, uint b, uint* out); 
};

struct StdOut1 {
    int setOne(uint* out); 
};

struct StdOut2B {
    int setTwo(uint a, uint* out); 
};

struct StdOut2_7 {
    int setTwoZero(uint a, uint b, uint c, uint* out2, uint e, uint f, uint* out0); 
};

struct StdOut1_5 {
    int setOneZero(uint a, uint b, uint c, uint* out1, uint* out0); 
};

struct StdOut2_2 {
    void zeroFirst(uint* out, uint b); 
};

struct StdOutBit24 {
    int getLow24(BitField20* p); 
};

extern uchar g_w6t2_bitTab[256];
struct W6T2_Bv {
    uint  f0, f4;
    int   limit;   
    uint  fc, f10;
    int   bitIdx;  
    int   byteIdx; 
    uchar mask;    
    bool finishNext();
};

bool W6T2_Bv::finishNext();

void w6t2_free(void* p);
struct W6T2_DelObj {
    virtual void v0();
    void* del(uchar flags);
};

extern void* g_w6t2_vft;
void* W6T2_DelObj::del(uchar flags);

struct W6T2_Z5 {
    uint f0, f4, f8, fc, f10;
    void clear() { f0 = 0; f4 = 0; f8 = 0; f10 = 0; fc = 0; }
};
extern W6T2_Z5 g_w6t2_z5;

void resetZ5();

struct W6T2_Info24 {
    uchar pad[0x1c];
    uint val;
    uint f20;
};
extern "C" __declspec(dllimport) int __cdecl w6t2_queryInfo(uint key, W6T2_Info24* out);

uint queryInfoA(uint key);

uint queryInfoB(uint key);

struct W6T2_Span12 {
    uint start;
    uint end;
    uint tag;
};
struct W6T2_SpanList {
    uint         cur;   
    W6T2_Span12* arr;   
    uint         count; 
    uint         f0c;   
    uint         f10;   
    uint         f14;   
    uint         f18;   
    void sync(uint arg);
};

void W6T2_SpanList::sync(uint arg);

struct W6T2_Entry24 {
    uchar pad[0x10];
    uint  key;  
    uint  f14;  
    uint  flag; 
};
extern int g_w6t2_top;
extern W6T2_Entry24 g_w6t2_stack[];

bool hasActiveKey(uint key);

struct W6T2_Tab8 {
    uint val;
    uint f4;
};
struct W6T2_State {
    uint*  ptr;    
    uint   f4;     
    uchar  pad8[0x40];
    short  idx;    
    uint   f48;
    uint   cached; 
};
extern W6T2_State g_w6t2_st;
extern uint g_w6t2_stBase;
extern W6T2_Tab8 g_w6t2_tab8[];

void initStateFromShort(short idx);

struct W6T2_Seg {
    bool mark(void* p);
};
extern W6T2_Seg g_w6t2_seg;
extern W6T2_SpanList g_w6t2_spans;

void markSpans();

struct W6T2_Wr {
    uint   f0;
    uchar* pos;
    void writeShort(short v);
};

void W6T2_Wr::writeShort(short v);

extern uchar g_w6t2_useDefStr;
extern char  g_w6t2_defStr[];
extern char* g_w6t2_strA;
extern char* g_w6t2_strB;
uint  w6t2_strId(const char* s);
void  w6t2_emitStr(uint id, const char* s);

void emitChosenStr();

extern char* g_w6t2_lexP;
extern uchar g_w6t2_tokCls[256];
extern uchar g_w6t2_charFlg[256];

bool isLexCont();

struct W6T2_TdSym {
    uchar pad[0x14];
    ushort* type;
};
struct W6T2_Td {
    uchar b0;       
    uchar b1;       
    uchar b2;       
    uchar b3;       
    uint  f4;       
    W6T2_TdSym* sym;
    uint  fc;       
};

int isSpecialTd(W6T2_Td* t);

uint w6t2_tdCompMod(W6T2_Td* t);
uint w6t2_tdCompBase(W6T2_Td* t);
uint w6t2_tdCompAlt(W6T2_Td* t);

uint getTdVal(W6T2_Td* t);

extern uint g_104d2448;
void fn_1044dd28(uint a, uint b, uint len);
void fn_1044dd5b(const char* s, uint len, uint one, uint tag);

void writeNamedRec(uint a, uint b, const char* s) {
    uint len = (ushort)(strlen(s) + 1);
    fn_1044dd28(a, b, len);
    fn_1044dd5b(s, len, 1, g_104d2448);
}

struct W6T2_Buf {
    uchar* base;
    uchar* cur;
    uint   cap;
    int grow(int need);
    int ensure(int need, uchar** out);
};

int W6T2_Buf::ensure(int need, uchar** out);

struct W6T2_BaseCtor {
    uint   f4;   
    uint   f8;   
    uint   fc;   
    uint   f10;  
    uint   f14;  
    uint   f18;  
    uint   f1c;  
    uint   f20;  
    uint   f24;  
    virtual void v0();
    W6T2_BaseCtor(uint a, uint b);
};
struct W6T2_Mid : public W6T2_BaseCtor {
    W6T2_Mid(const W6T2_BaseCtor* src, uint b) : W6T2_BaseCtor(src->f8, b) {
        f14 = 0;
        f18 = src->f18;
        f1c = src->f1c;
        f24 = src->f24;
    }
};
struct W6T2_Derived : public W6T2_Mid {
    virtual void v0();
    W6T2_Derived(const W6T2_BaseCtor* src, uint b);
};

W6T2_Derived::W6T2_Derived(const W6T2_BaseCtor* src, uint b);

struct W6T2_FileNode {
    int   fd;
    uchar pad4[0x24];
    W6T2_FileNode* next; 
};
extern int g_w6t2_depth;
extern W6T2_FileNode* g_w6t2_files;
extern "C" int __cdecl _close(int fd);

int popAndClose();

struct W6T2_ArgRec {
    ushort w0;
    ushort w2;
    uint   f4;
    uint   f8;
    uint   fc;
};
struct W6T2_InRec {
    ushort w0;
    ushort w2;
    uint   f4;
};
void w6t2_submitRec(W6T2_ArgRec* r);

void submitInRec(W6T2_InRec* in, int flag);

struct W6T2_List3 {
    W6T2_List3* next;
    uint f4;
    uint f8;
    void mark() {
        W6T2_List3* n = this;
        g_w6t2_seg.mark(n);
        for (n = n->next; n; n = n->next) {
            g_w6t2_seg.mark(n);
            g_w6t2_seg.mark(&n->f4);
            g_w6t2_seg.mark(&n->f8);
        }
    }
};
extern W6T2_List3* g_w6t2_list3;

void markList3();

struct W6T2_Ent12 {
    short a;
    short b;
    short c;
    short d;
    int   e;
};
struct W6T2_EntArr {
    uchar pad0[0x11c];
    W6T2_Ent12* arr; 
    uint count;      
    int resetAll();
};

int W6T2_EntArr::resetAll();

struct W6T2_GNodeSub {
    void visit();
};
struct W6T2_GNode;
void w6t2_visitNode(W6T2_GNode* n);
struct W6T2_GNode {
    uchar pad0[8];
    uint  f8;  
    uint  fc;  
    uchar pad10[0x18];
    uint  f28; 
    void mark() {
        g_w6t2_seg.mark(&f8);
        w6t2_visitNode(this);
        g_w6t2_seg.mark(&f28);
        if (g_w6t2_seg.mark(&fc)) {
            ((W6T2_GNodeSub*)fc)->visit();
        }
    }
};
extern W6T2_GNode* g_w6t2_gnode;

void markGNode();

struct W6T2_ModeRec {
    uint f0;
    uint len;
    void* val;
};
extern int g_w6t2_modeFlag;
extern int g_w6t2_mode;
extern W6T2_ModeRec* g_w6t2_modeRec;
void w6t2_flushMode();
void w6t2_emitMode(uint a, void* b, uint c);

void* handleMode(void* p);

struct W6T2_StrItem {
    uint  id;
    char* str;
};
extern W6T2_StrItem g_w6t2_strTab[];
extern void* g_w6t2_hMod;
extern "C" __declspec(dllimport) int __stdcall w6t2_loadStr(void* h, uint id, char* buf, int n);
extern "C" __declspec(dllimport) char* __cdecl w6t2_strdup(const char* s);

void loadStrTab();
