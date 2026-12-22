
/* ==== FUN_0046ed10 @ 0046ed10 ==== 
 * signature: int __cdecl FUN_0046ed10(byte * param_1)
 * body: 0046ed10-0046ee7b
 */

int __cdecl FUN_0046ed10(byte *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  
  uVar5 = 0xffffffff;
  iVar6 = 0;
  pbVar7 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar2 != 0);
  bVar3 = false;
  FUN_00483530((byte *)s_Zoeken_naar___s_004c1e48);
  if (0 < DAT_00530734) {
    iVar8 = 0;
    do {
      if (bVar3) {
        return iVar6;
      }
      if ((iVar8 < 0) || (DAT_00530734 <= iVar6)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(DAT_00530740 + iVar6) == '\0') {
LAB_0046ee44:
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x48;
      }
      else {
        FUN_00483530((byte *)s_Compare__s_with_004c1e38);
        FUN_00483530(&DAT_004c1e30);
        puVar1 = (undefined4 *)(iVar8 + 0x14 + DAT_00530730);
        if (*(int *)(iVar8 + 0x18 + DAT_00530730) == 0) {
          FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
        }
        iVar4 = FUN_0049d050(param_1,(char *)*puVar1,(void *)(~uVar5 - 5));
        if (iVar4 != 0) goto LAB_0046ee44;
        bVar3 = true;
        FUN_00483530((byte *)s_Found__s_004c1e00);
      }
    } while (iVar6 < DAT_00530734);
    if (bVar3) {
      return iVar6;
    }
  }
  FUN_00483530((byte *)s_Need_to_create_new_texture__s_004c1de0);
  return -1;
}


