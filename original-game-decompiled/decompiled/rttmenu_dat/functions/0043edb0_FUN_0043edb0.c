
/* ==== FUN_0043edb0 @ 0043edb0 ==== 
 * signature: int __cdecl FUN_0043edb0(int param_1, int param_2)
 * body: 0043edb0-0043ee10
 */

int __cdecl FUN_0043edb0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = c_basetable::exist(*(c_basetable **)(DAT_00483374 + 0x10),param_1);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Illegal_groepid__d_given_0046b2a0);
  }
  iVar1 = c_groep::primary_key_to_groep(*(c_groep **)(DAT_00483374 + 0x10),param_1,&param_2);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_while_getting_groe_0046b270);
  }
  return param_2;
}


