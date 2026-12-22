
/* ==== FUN_004257b0 @ 004257b0 ==== 
 * signature: undefined4 __cdecl FUN_004257b0(int param_1)
 * body: 004257b0-004257fb
 */

undefined4 __cdecl FUN_004257b0(int param_1)

{
  int iVar1;
  
  iVar1 = c_basetable::exist(*(c_basetable **)(DAT_00477814 + 0x30),param_1);
  if (iVar1 != 0) {
    iVar1 = c_basetable::del(*(c_basetable **)(DAT_00477814 + 0x30),param_1);
    if (iVar1 == 0) {
      FUN_004265ba((byte *)s__s__d___Could_not_delete_record_s_004680c8);
    }
    return 1;
  }
  return 0;
}


