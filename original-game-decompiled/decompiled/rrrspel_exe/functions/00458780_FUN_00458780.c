
/* ==== FUN_00458780 @ 00458780 ==== 
 * signature: CPropertySet * __thiscall FUN_00458780(void * this, uint param_1)
 * body: 00458780-004587df
 */

CPropertySet * __thiscall FUN_00458780(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    CPropertySet::~CPropertySet(this);
    if ((param_1 & 1) != 0) {
      FUN_004717a0(this);
    }
  }
  else {
    FUN_00471e80(this,0x48,*(int *)((int)this + -4),CPropertySet::~CPropertySet);
    FUN_004717a0((undefined *)((int)this + -4));
  }
  return this;
}


