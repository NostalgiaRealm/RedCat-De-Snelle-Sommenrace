
/* ==== FUN_0043ee20 @ 0043ee20 ==== 
 * signature: int __cdecl FUN_0043ee20(int param_1, int param_2)
 * body: 0043ee20-0043ee80
 */

int __cdecl FUN_0043ee20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = c_hoofdstuk::exist_nummer(*(c_hoofdstuk **)(DAT_00483374 + 0x14),param_1);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Illegal_hoofdstuk_nummer_0046b300);
  }
  iVar1 = c_hoofdstuk::nummer_to_primary_key
                    (*(c_hoofdstuk **)(DAT_00483374 + 0x14),param_1,&param_2);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_while_getting_id_f_0046b2c4);
  }
  return param_2;
}


