
/* ==== FUN_004260d0 @ 004260d0 ==== 
 * signature: int __cdecl FUN_004260d0(int param_1)
 * body: 004260d0-00426130
 */

int __cdecl FUN_004260d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  iVar1 = c_basetable::exist(*(c_basetable **)(DAT_00477814 + 0x10),param_1);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Illegal_groepid__d_given_00468794);
  }
  iVar2 = c_groep::primary_key_to_groep(*(c_groep **)(DAT_00477814 + 0x10),iVar2,&param_1);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Error_while_getting_groe_00468764);
  }
  return param_1;
}


