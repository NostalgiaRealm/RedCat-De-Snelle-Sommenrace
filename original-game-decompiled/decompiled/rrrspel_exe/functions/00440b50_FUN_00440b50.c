
/* ==== FUN_00440b50 @ 00440b50 ==== 
 * signature: undefined __thiscall FUN_00440b50(void * this, int * param_1)
 * body: 00440b50-00440b91
 */

void __thiscall FUN_00440b50(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,FUN_00440ba0,this,0);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_during_enum_objec_0049ab7c);
  }
  *(undefined4 *)((int)this + 0x46) = 1;
  return;
}


