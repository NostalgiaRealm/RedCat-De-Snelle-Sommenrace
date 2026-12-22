
/* ==== FUN_0043cfb0 @ 0043cfb0 ==== 
 * signature: undefined __thiscall FUN_0043cfb0(void * this, int * param_1)
 * body: 0043cfb0-0043cff1
 */

void __thiscall FUN_0043cfb0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,FUN_0043d000,this,0);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_during_enum_objec_0049362c);
  }
  *(undefined4 *)((int)this + 0x46) = 1;
  return;
}


