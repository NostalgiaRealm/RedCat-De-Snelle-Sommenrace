
/* ==== FUN_0043ed40 @ 0043ed40 ==== 
 * signature: int __cdecl FUN_0043ed40(int param_1, int param_2)
 * body: 0043ed40-0043eda0
 */

int __cdecl FUN_0043ed40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = c_groep::exist_groep(*(c_groep **)(DAT_00483374 + 0x10),param_1);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Illegal_groep__d_given__0046b220);
  }
  iVar1 = c_groep::groep_to_primary_key(*(c_groep **)(DAT_00483374 + 0x10),param_1,&param_2);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_while_getting_id_f_0046b1f0);
  }
  return param_2;
}


