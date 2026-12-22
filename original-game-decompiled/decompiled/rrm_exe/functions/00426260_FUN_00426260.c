
/* ==== FUN_00426260 @ 00426260 ==== 
 * signature: int __cdecl FUN_00426260(int param_1)
 * body: 00426260-004262c0
 */

int __cdecl FUN_00426260(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  iVar1 = c_hoofdstuk::exist_nummer(*(c_hoofdstuk **)(DAT_00477814 + 0x14),param_1);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Illegal_hoofdstuk_nummer_00468898);
  }
  iVar2 = c_hoofdstuk::nummer_to_primary_key(*(c_hoofdstuk **)(DAT_00477814 + 0x14),iVar2,&param_1);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Error_while_getting_id_f_0046885c);
  }
  return param_1;
}


