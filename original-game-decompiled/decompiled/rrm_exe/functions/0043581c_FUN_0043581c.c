
/* ==== FUN_0043581c @ 0043581c ==== 
 * signature: undefined4 __thiscall FUN_0043581c(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0043581c-004358f8
 */

undefined4 __thiscall FUN_0043581c(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0047cb4c == 0) {
    if (DAT_0047cb48 == 0) {
      FUN_004265ba((byte *)s__s__d____palette_was_not_initial_0046fdbc);
    }
    if (param_2 < 0) {
      FUN_004265ba((byte *)s__s__d____illegal_palette_base_en_0046fdec);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004265ba((byte *)s__s__d____trying_to_reference_an_i_0046fe20);
    }
    iVar1 = (**(code **)(*DAT_0047cb40 + 0x10))(DAT_0047cb40,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____could_set_entries___s__0046fe68);
    }
  }
  return 0;
}


