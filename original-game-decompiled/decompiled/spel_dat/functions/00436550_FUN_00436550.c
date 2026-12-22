
/* ==== FUN_00436550 @ 00436550 ==== 
 * signature: undefined __stdcall FUN_00436550(void)
 * body: 00436550-00436656
 */

void FUN_00436550(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int unaff_retaddr;
  
  FUN_00472510(&DAT_005006f0,800,800,0x3c);
  FUN_00472c10(&DAT_005006f0,s_SOUND_INI_004b4664);
  iVar7 = DAT_00500708;
  DAT_00500964 = DAT_00500708;
  if (DAT_00500708 != 0) {
    DAT_00500968 = operator_new(DAT_00500708 * 0x44);
    if (DAT_00500968 == (void *)0x0) {
      FUN_00483730((byte *)s__s___d__Couldn_t_allocate_static_004b46a0);
    }
    iVar6 = 0;
    if (0 < iVar7) {
      iVar7 = 0;
      do {
        iVar2 = FUN_00472ed0(&DAT_00500704,iVar6);
        if (0x3f < *(uint *)(iVar2 + 0x30)) {
          FUN_00483730((byte *)s__s___d__Sound_type_name_too_long_004b4720);
        }
        pcVar8 = &DAT_004a054c;
        if (*(char **)(iVar2 + 0x2c) != (char *)0x0) {
          pcVar8 = *(char **)(iVar2 + 0x2c);
        }
        uVar4 = 0xffffffff;
        do {
          pcVar9 = pcVar8;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar8 = pcVar9 + -uVar4;
        pcVar9 = (char *)((int)DAT_00500968 + iVar7);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar3 = FUN_00472190(&DAT_005006f4,iVar6);
        iVar6 = iVar6 + 1;
        *(undefined4 *)((int)DAT_00500968 + iVar7 + 0x40) = uVar3;
        iVar7 = iVar7 + 0x44;
      } while (iVar6 < unaff_retaddr);
    }
  }
  FUN_00433750();
  return;
}


