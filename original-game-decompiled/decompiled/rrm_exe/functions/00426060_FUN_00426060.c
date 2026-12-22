
/* ==== FUN_00426060 @ 00426060 ==== 
 * signature: int __cdecl FUN_00426060(int param_1)
 * body: 00426060-004260c0
 */

int __cdecl FUN_00426060(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  iVar1 = c_groep::exist_groep(*(c_groep **)(DAT_00477814 + 0x10),param_1);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Illegal_groep__d_given__00468714);
  }
  iVar2 = c_groep::groep_to_primary_key(*(c_groep **)(DAT_00477814 + 0x10),iVar2,&param_1);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Error_while_getting_id_f_004686e4);
  }
  return param_1;
}


