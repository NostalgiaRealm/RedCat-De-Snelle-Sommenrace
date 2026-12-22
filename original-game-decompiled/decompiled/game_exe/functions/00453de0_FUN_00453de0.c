
/* ==== FUN_00453de0 @ 00453de0 ==== 
 * signature: CPropertySet * __thiscall FUN_00453de0(void * this, uint param_1)
 * body: 00453de0-00453e3f
 */

CPropertySet * __thiscall FUN_00453de0(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    CPropertySet::~CPropertySet(this);
    if ((param_1 & 1) != 0) {
      FUN_0046cd30(this);
    }
  }
  else {
    FUN_0046d4f0(this,0x48,*(int *)((int)this + -4),CPropertySet::~CPropertySet);
    FUN_0046cd30((undefined *)((int)this + -4));
  }
  return this;
}


