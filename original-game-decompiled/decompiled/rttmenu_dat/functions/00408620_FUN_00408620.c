
/* ==== FUN_00408620 @ 00408620 ==== 
 * signature: void * __thiscall FUN_00408620(void * this, undefined4 * param_1, uint param_2)
 * body: 00408620-00408669
 */

void * __thiscall FUN_00408620(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004086e0(this,param_2,'\x01');
  if ((uVar1 & 0xff) != 0) {
    FUN_00408670(*(undefined4 **)((int)this + 4),param_1,param_2);
    FUN_00408690(this,param_2);
  }
  return this;
}


