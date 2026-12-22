
/* ==== FUN_00460d80 @ 00460d80 ==== 
 * signature: undefined __thiscall FUN_00460d80(void * this, undefined4 param_1)
 * body: 00460d80-00460dce
 */

void __thiscall FUN_00460d80(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x34))
                    (*(undefined4 *)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____error_adding_light_to_v_004998d4);
  }
  return;
}


