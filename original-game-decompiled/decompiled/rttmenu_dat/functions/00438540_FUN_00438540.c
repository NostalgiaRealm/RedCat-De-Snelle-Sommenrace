
/* ==== FUN_00438540 @ 00438540 ==== 
 * signature: undefined4 __thiscall FUN_00438540(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * body: 00438540-0043858d
 */

undefined4 __thiscall
FUN_00438540(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_6 == 0) && (param_2 == 0x8433)) {
    uVar1 = FUN_00435ab0(this);
    *param_5 = uVar1;
    return 1;
  }
  return 0;
}


