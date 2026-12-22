
/* ==== FUN_0043de00 @ 0043de00 ==== 
 * signature: undefined4 __cdecl FUN_0043de00(int param_1)
 * body: 0043de00-0043de4b
 */

undefined4 __cdecl FUN_0043de00(int param_1)

{
  int iVar1;
  
  iVar1 = c_basetable::exist(*(c_basetable **)(DAT_00483374 + 0x30),param_1);
  if (iVar1 != 0) {
    iVar1 = c_basetable::del(*(c_basetable **)(DAT_00483374 + 0x30),param_1);
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d___Could_not_delete_record_s_0046a764);
    }
    return 1;
  }
  return 0;
}


