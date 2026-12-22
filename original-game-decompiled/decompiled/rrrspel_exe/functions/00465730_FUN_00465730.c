
/* ==== FUN_00465730 @ 00465730 ==== 
 * signature: undefined __thiscall FUN_00465730(void * this, void * param_1)
 * body: 00465730-0046578d
 */

void __thiscall FUN_00465730(void *this,void *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045d750(param_1,0);
  *(undefined4 *)((int)this + 0x40) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_1,1);
  *(undefined4 *)((int)this + 0x44) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_1,2);
  *(undefined4 *)((int)this + 0x48) = *puVar1;
  *(undefined4 *)((int)this + 0x5c) = 1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004656a0((int)this);
  }
  return;
}


