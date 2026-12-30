// 0x106286eb MATCH flags=/Gy /O2 /Oy /G5 size=168
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TypeDesc {
    uchar  kind   : 5; 
    uchar  f5     : 2; 
    uchar  isMod  : 1; 
    uchar  cv     : 2; 
    uchar  f10    : 6; 
    uchar  q0     : 2; 
    uchar  q2     : 1; 
    uchar  q3     : 1; 
    uchar  q4     : 4; 
    uchar  flags3;     
    TypeDesc* next;    
    void*  sym;        

    int       isAggregate();       
    int       isConstOrVolatile(); 
    int       isSimpleType();      
    TypeDesc* stripMod();          
    TypeDesc* skipArray();         
    int       getQualBits();       
};

struct TypeSym {
    uchar     pad0[0x14];
    TypeDesc* type; 
};

struct AliasSym {
    uchar     kind;       
    uchar     pad1[0x13]; 
    AliasSym* inner;      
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
    void  writeShort(short val);               
    int   writeBytes(const void* src, uint n); 
};

struct BufStreamState {
    uchar* cur;   
    int    avail; 
    uchar* start; 
    uchar  flags; 
    void reset(); 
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

struct PackedItem {
    ushort bits; 
    ushort pad2; 
};

struct PackedArray {
    uint       count;    
    uint       pad4;     
    PackedItem items[1]; 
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
    bool next();     
};

struct TaggedPtr {
    uint ptr; 
    TaggedPtr(void* p, int flag); 
};

struct PairObj {
    uint f0; 
    uint f4; 
    PairObj(uint a, uint b); 
};

struct FlagZeroObj {
    uint  f0; 
    uchar f4; 
    uint  f8; 
    uint  fc; 
    FlagZeroObj(); 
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

struct VtableKick {
    uchar pad0[0xf0];
    uchar flags; 
    virtual void v0(); 
    int kickVirtual(); 
};

struct W5BitByte {
    uint pad0[3];
    uchar* bits;
    bool getBit(int idx);
    void setBit(int idx);
};

struct W5SegDesc {
    uchar pad0[0x28];
    uint  base;  
    uchar pad2c[0x10];
    W5BitByte* bv; 
    uchar pad40[0x08];
    uint  limit; 
};

struct W5SegMapper {
    uchar       pad0[0x40];
    W5SegDesc** segs; 
    bool resolveAddr(uint addr);
    bool markAndResolve(uint addr);
};

bool W5SegMapper::markAndResolve(uint addr);

struct W5ShortHdr {
    short f0;
    short count; 
};

int w5_shortListBytes(short count);

int shortListBytesOf(W5ShortHdr* p);

extern SegMapper g_w5_segMapper;
extern uint g_w5_segAddr;

bool resolveGlobalSeg();

void w5_wrap1(int code);
void w5_tail1(); void w5_tail2(); void w5_tail3(); void w5_tail4();
void w5_tail5(); void w5_tail6(); void w5_tail7();

void fatalTail1();

void fatalTail2();

void fatalTail3();

void fatalTail4();

void fatalTail5();

void fatalTail6();

void fatalTail7();

struct W5ScanInner {
    uint pad0;
    int  len; 
};

struct W5ScanObj {
    uint         pad0[2];
    W5ScanInner* inner; 
};

int w5_scanLen(char* dst, int len);

int scanLenOf(char* dst, W5ScanObj* obj);

struct W5TokBuf {
    uchar pad0[0x10];
    uchar* base; 
    int    len;  
};

extern W5TokBuf* g_w5_tokBuf;
uchar* w5_getActiveTokPtr();

int activeTokRemain();

extern void* g_w5_hModule;
extern void* g_w5_cleanupArg;
extern void (__stdcall *g_w5_dllInitFn)(void* hMod);
void w5_callVoidPtr(void* p);

int __stdcall dllMainC1(void* hMod, uint reason, void* reserved);

typedef void* (__cdecl *W5AllocFn)(uint a, uint b);
extern W5AllocFn g_w5_allocFn;

void* allocOrFatal(uint a, uint b);

struct W5Lookup {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual uint* find(void** ppSrc, uint id); 
};

struct W5Src23 {
    uchar pad0[0x20];
    uint  id; 
};

extern W5Lookup* g_w5_lookup;
void w5_initDstFromSrc(void* dst, W5Src23* src);

void wrapInitDst(void* dst, W5Src23* src);

typedef void* (__cdecl *W5FlushFn)(void* src, uint len, void* ctx);
extern W5FlushFn g_w5_flushFn;

struct W5TokFlush {
    uint   pad0[2];
    void*  ctx;  
    uint   total;
    uchar* start;
    void flush();
};

void W5TokFlush::flush();

struct W5DbgMgr {
    void dump();
};

extern uchar g_w5_dbgFlag1;
extern uchar g_w5_dbgFlag2;
extern W5DbgMgr g_w5_dbgMgr;
extern void* g_w5_dbgBuf;
extern void* g_w5_dbgPtr;
void w5_emitDbg(int code);

void cleanupDbg();

struct W5EqRec {
    ushort f0;
    ushort f2; 
    uint   f4;
    uint   f8; 
};

struct W5EqOut {
    ushort tag; 
    uint   f2;  
    uchar  f6;  
    uchar  f7;  
    ushort f8;  
    uint   fa;  
};

extern W5EqOut* g_w5_eqOut;
uint w5_eqHash(uint x);
uchar w5_eqKind(ushort x);
ushort w5_eqId(uint x);
void w5_eqEmit(int n);

void emitEq1008(W5EqRec* rec, uint val);

struct W5StrInit {
    uint f0, f4, f8, fc;
    void zero04C();
    void init(int x);
};

extern W5StrInit g_w5_s0, g_w5_s1, g_w5_s2, g_w5_s3, g_w5_s4, g_w5_s5, g_w5_s6, g_w5_s7, g_w5_s8;

void initAllStr9();

void resetAllStr9();

struct W5RangeProv {
    virtual void v0();
    virtual void v1();
    virtual int query(uint id, uint* out); 
};

struct W5RangeHolder {
    uint pad0;
    W5RangeProv* prov; 
};

extern W5RangeHolder* g_w5_rangeHolder;
extern uint g_w5_rangeCur;
extern uint g_w5_rangeLim;

uint __stdcall allocRange(uint id);

struct W5LineSymInner {
    uint pad0;
    int  len; 
};

struct W5LineSym14 {
    uchar pad0[0x0c];
    uint  off; 
};

struct W5LineSym {
    uchar pad0[0x08];
    W5LineSymInner* inner8; 
    uchar padc[0x08];
    W5LineSym14* inner14;   
    uchar pad18[0x0c];
    uchar flags;            
};

struct W5LineRec {
    ushort len;  
    ushort kind; 
    uint   f4;   
    uint   f8;   
    ushort fc;   
    char   buf[1]; 
};

struct W5LineRecAlt {
    ushort len;  
    ushort kind; 
    uint   f4;   
    uint   f8;   
    char   buf[1]; 
};

void buildLineRec(W5LineRec* rec, W5LineSym* sym);

struct W5Chunk {
    uchar    data[0x7f8];
    W5Chunk* next; 
    uint     used; 
};

struct W5ChunkHolder {
    uint     f0;
    uint     f4;
    W5Chunk* head; 
};

typedef int (__cdecl *W5WriteFn)(const void* ptr, uint size, uint count, void* ctx);
extern W5WriteFn g_w5_fwriteFn;
void w5_resetObj(ResetObj* p);
void w5_writeOut(const void* ptr, uint size, uint count, void* out);

uint dumpChunks(W5ChunkHolder* h, void* out, void* fp);

struct W5TokStream {
    int      idx;  
    uchar*   cur;  
    W5Chunk* chunk;
};

extern uchar* g_1065df4c;
extern uchar  g_w5_tokEnd[];
void* w5_alloc(uint sz);

void writeTokByte(int ch, W5TokStream* st);

struct W5Arena {
    uchar* cur; 
    uchar* end; 
    void grow();
};

struct W5PageItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual uint getLen();   
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual uint getStart(); 
};

struct W5PageTable {
    void fill(uint len, void* val);
};

typedef void* (W5PageItem::*W5ItemTransform)(uint start);

struct W5PageList {
    int          count; 
    uint         pad4;  
    W5PageItem** items; 
    W5PageTable* buildPageTable(W5ItemTransform fn);
};

extern W5Arena g_w5_pageArena;

W5PageTable* W5PageList::buildPageTable(W5ItemTransform fn);

extern uint g_1065da14;
extern LinkToSlot* g_106688b4;
extern const char* g_1065df54;
extern const char g_106525a6[];
extern uchar g_10668990[];
void fn_1063382f(LinkToSlot* p);
void fn_106105e0(const char* name, uint hash, int kind, void* out, int flag);

void registerHashedName(void* out) {
    char buf[0x200];
    char* d = buf;
    uint h = 0;
    g_1065da14 |= 0x200;
    fn_1063382f(g_106688b4);
    const char* s = g_1065df54;
    while ((*d = *s++) != 0) {
        h = (h >> 4) + (h << 2) + (uchar)*d;
        d++;
    }
    s = g_106525a6;
    while ((*d = *s++) != 0) {
        h = (h >> 4) + (h << 2) + (uchar)*d;
        d++;
    }
    fn_106105e0(buf, h, 2, out, 0);
    g_1065df4c = g_10668990;
}
