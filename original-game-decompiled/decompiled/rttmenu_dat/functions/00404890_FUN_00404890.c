
/* ==== FUN_00404890 @ 00404890 ==== 
 * signature: undefined4 * __thiscall FUN_00404890(void * this, undefined4 * param_1)
 * body: 00404890-004048c1
 */

undefined4 * __thiscall FUN_00404890(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x51);
  *param_1 = *(undefined4 *)((int)this + 0x4d);
  param_1[1] = uVar1;
  return param_1;
}


