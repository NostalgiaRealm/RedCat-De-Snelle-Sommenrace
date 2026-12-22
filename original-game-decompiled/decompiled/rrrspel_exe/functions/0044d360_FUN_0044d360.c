
/* ==== FUN_0044d360 @ 0044d360 ==== 
 * signature: int __cdecl FUN_0044d360(char * param_1)
 * body: 0044d360-0044d4cd
 */

int __cdecl FUN_0044d360(char *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  uVar5 = 0xffffffff;
  bVar2 = false;
  pcVar7 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  bVar3 = false;
  FUN_004659d0(s_Zoeken_naar___s_0049c3f4);
  iVar6 = 0;
  if (0 < DAT_0050d074) {
    iVar8 = 0;
    do {
      if (bVar2) {
        return iVar6;
      }
      if ((iVar8 < 0) || (DAT_0050d074 <= iVar6)) {
        FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
      }
      if (*(char *)(iVar6 + DAT_0050d080) != '\0') {
        FUN_004659d0(s_Compare__s_with_0049c3e4);
        FUN_004659d0(&DAT_0049c3dc);
        iVar4 = DAT_0050d070 + 0x14;
        if (*(int *)(DAT_0050d070 + 0x18 + iVar8) == 0) {
          FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
        }
        iVar4 = __strnicmp(param_1,*(char **)(iVar4 + iVar8),~uVar5 - 5);
        bVar2 = bVar3;
        if (iVar4 == 0) {
          bVar2 = true;
          FUN_004659d0(s_Found__s_0049c3ac);
          bVar3 = bVar2;
        }
      }
      if (!bVar2) {
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x48;
      }
    } while (iVar6 < DAT_0050d074);
  }
  if (bVar2) {
    return iVar6;
  }
  FUN_004659d0(s_Need_to_create_new_texture__s_0049c38c);
  return -1;
}


