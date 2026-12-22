
/* ==== FUN_10001c10 @ 10001c10 ==== 
 * signature: CdbCollection * __thiscall FUN_10001c10(void * this, byte param_1)
 * body: 10001c10-10001c63
 */

CdbCollection * __thiscall FUN_10001c10(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_1000def7(this,0x10,*(int *)((int)this + -4),CdbCollection::~CdbCollection);
    if ((param_1 & 1) != 0) {
      FUN_1001569e((CdbCollection *)((int)this + -4));
    }
    return (CdbCollection *)((int)this + -4);
  }
  CdbCollection::~CdbCollection(this);
  if ((param_1 & 1) != 0) {
    FUN_1001569e(this);
  }
  return this;
}


