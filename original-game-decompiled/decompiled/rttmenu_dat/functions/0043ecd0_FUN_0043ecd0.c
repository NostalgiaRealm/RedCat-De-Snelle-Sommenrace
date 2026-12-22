
/* ==== FUN_0043ecd0 @ 0043ecd0 ==== 
 * signature: int __cdecl FUN_0043ecd0(int param_1, int param_2)
 * body: 0043ecd0-0043ed30
 */

int __cdecl FUN_0043ecd0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = c_level::exist_level(*(c_level **)(DAT_00483374 + 0x28),param_1);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Illegeal_level_number__d_0046b198);
  }
  iVar1 = c_level::level_to_primary_key(*(c_level **)(DAT_00483374 + 0x28),param_1,&param_2);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_while_getting_id_f_0046b168);
  }
  return param_2;
}


