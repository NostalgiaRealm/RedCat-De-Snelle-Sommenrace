
/* ==== FUN_0043e9e0 @ 0043e9e0 ==== 
 * signature: undefined4 __cdecl FUN_0043e9e0(int param_1, undefined4 param_2, paragraaf_record_t * param_3)
 * body: 0043e9e0-0043ea41
 */

undefined4 __cdecl FUN_0043e9e0(int param_1,undefined4 param_2,paragraaf_record_t *param_3)

{
  int iVar1;
  
  iVar1 = c_basetable::exist(*(c_basetable **)(DAT_00483374 + 0x2c),param_1);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Unknown_id___d__given__0046afb4);
  }
  iVar1 = c_paragraaf::load_record(*(c_paragraaf **)(DAT_00483374 + 0x2c),param_1,param_3);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_record____0046af8c);
  }
  return 1;
}


