
/* ==== FUN_0043db90 @ 0043db90 ==== 
 * signature: undefined __thiscall FUN_0043db90(void * this, int * param_1)
 * body: 0043db90-0043dbd4
 */

void __thiscall FUN_0043db90(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_1,FUN_0043dbe0,this,0);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_during_enum_effec_004938a0);
  }
  *(undefined4 *)((int)this + 0x46) = 1;
  return;
}


