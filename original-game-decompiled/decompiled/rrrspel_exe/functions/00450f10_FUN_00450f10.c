
/* ==== FUN_00450f10 @ 00450f10 ==== 
 * signature: undefined __thiscall FUN_00450f10(void * this, int param_1)
 * body: 00450f10-00450f5d
 */

void __thiscall FUN_00450f10(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00451190((int)this);
  if (uVar1 != 0) {
    if ((param_1 < -10000) || (10000 < param_1)) {
      FUN_00465b80(s__s___d__Illegal_panning_value____0049d140);
    }
    FUN_004703c0(*(int *)((int)this + 0x220),param_1);
  }
  return;
}


