
/* ==== FUN_00409ab6 @ 00409ab6 ==== 
 * signature: undefined __cdecl FUN_00409ab6(char * param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 00409ab6-00409b83
 */

void __cdecl FUN_00409ab6(char *param_1,LPCSTR param_2,LPCSTR param_3)

{
  int iVar1;
  size_t sVar2;
  int local_10c;
  undefined4 local_108;
  char local_104 [256];
  
  FUN_00409b84();
  local_104[0] = '\0';
  local_108 = local_104;
  for (local_10c = 0; local_10c < 6; local_10c = local_10c + 1) {
    FUN_0040a280(local_10c);
    iVar1 = FUN_0043f2ae(local_108,&DAT_00455994);
    local_108 = local_108 + iVar1;
  }
  sVar2 = _strlen(local_104);
  if (sVar2 != 0) {
    local_104[sVar2 - 1] = '\0';
  }
  FUN_0042be20(param_1);
  FUN_0042be80(param_2,param_3,local_104);
  return;
}


