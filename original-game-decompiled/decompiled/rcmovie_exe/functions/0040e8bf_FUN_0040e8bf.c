
/* ==== FUN_0040e8bf @ 0040e8bf ==== 
 * signature: undefined4 __thiscall FUN_0040e8bf(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0040e8bf-0040e99b
 */

undefined4 __thiscall FUN_0040e8bf(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432948);
    }
    if (param_2 < 0) {
      FUN_004017ca((byte *)s__s__d____illegal_palette_base_en_00432978);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004017ca((byte *)s__s__d____trying_to_reference_an_i_004329ac);
    }
    iVar1 = (**(code **)(*DAT_0043d724 + 0x18))(DAT_0043d724,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_set_entries___s__004329f4);
    }
  }
  return 0;
}


