
/* ==== FUN_00448d30 @ 00448d30 ==== 
 * signature: int __cdecl FUN_00448d30(char * param_1)
 * body: 00448d30-00448e9d
 */

int __cdecl FUN_00448d30(char *param_1)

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
  FUN_00461040(s_Zoeken_naar___s_00494ddc);
  iVar6 = 0;
  if (0 < DAT_0050570c) {
    iVar8 = 0;
    do {
      if (bVar2) {
        return iVar6;
      }
      if ((iVar8 < 0) || (DAT_0050570c <= iVar6)) {
        FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
      }
      if (*(char *)(iVar6 + DAT_00505718) != '\0') {
        FUN_00461040(s_Compare__s_with_00494dcc);
        FUN_00461040(&DAT_00494dc4);
        iVar4 = DAT_00505708 + 0x14;
        if (*(int *)(DAT_00505708 + 0x18 + iVar8) == 0) {
          FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
        }
        iVar4 = __strnicmp(param_1,*(char **)(iVar4 + iVar8),~uVar5 - 5);
        bVar2 = bVar3;
        if (iVar4 == 0) {
          bVar2 = true;
          FUN_00461040(s_Found__s_00494d94);
          bVar3 = bVar2;
        }
      }
      if (!bVar2) {
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x48;
      }
    } while (iVar6 < DAT_0050570c);
  }
  if (bVar2) {
    return iVar6;
  }
  FUN_00461040(s_Need_to_create_new_texture__s_00494d74);
  return -1;
}


