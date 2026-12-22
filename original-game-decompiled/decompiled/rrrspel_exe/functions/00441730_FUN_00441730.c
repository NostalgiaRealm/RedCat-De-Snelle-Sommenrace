
/* ==== FUN_00441730 @ 00441730 ==== 
 * signature: undefined __thiscall FUN_00441730(void * this, int * param_1)
 * body: 00441730-00441774
 */

void __thiscall FUN_00441730(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_1,FUN_00441780,this,0);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_during_enum_effec_0049adf0);
  }
  *(undefined4 *)((int)this + 0x46) = 1;
  return;
}


