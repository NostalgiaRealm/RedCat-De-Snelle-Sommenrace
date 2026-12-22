
/* ==== FUN_0042e420 @ 0042e420 ==== 
 * signature: undefined __stdcall FUN_0042e420(void)
 * body: 0042e420-0042e53b
 */

void FUN_0042e420(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  FUN_0044b870(&DAT_004d5c98,200,100,0x3c);
  FUN_0044bf80(&DAT_004d5c98);
  iVar2 = DAT_004d5cac;
  DAT_004d6610 = DAT_004d5cac;
  if (DAT_004d5cac != 0) {
    DAT_004d6614 = FUN_0046cf20(DAT_004d5cac * 0x44);
    if (DAT_004d6614 == 0) {
      FUN_004611f0(s__s___d__Couldn_t_allocate_static_0048e638);
    }
    iVar7 = 0;
    if (0 < iVar2) {
      iVar8 = 0;
      do {
        iVar3 = FUN_0044c230(&DAT_004d5c98,iVar7);
        if (iVar3 == 0) {
          FUN_004611f0(s__s___d__Couldn_t_get_sound_type___0048e6b8);
        }
        uVar5 = 0xffffffff;
        pcVar9 = (char *)(iVar3 + 0x104);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        if (0x3f < ~uVar5 - 1) {
          FUN_004611f0(s__s___d__Sound_type_name_too_long_0048e70c);
        }
        uVar5 = 0xffffffff;
        pcVar9 = (char *)(iVar3 + 0x104);
        do {
          pcVar10 = pcVar9;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar9 = pcVar10 + -uVar5;
        pcVar10 = (char *)(DAT_004d6614 + iVar8);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar4 = FUN_0044c2b0(&DAT_004d5c98,iVar7);
        iVar7 = iVar7 + 1;
        *(undefined4 *)(DAT_004d6614 + 0x40 + iVar8) = uVar4;
        iVar8 = iVar8 + 0x44;
      } while (iVar7 < iVar2);
    }
  }
  return;
}


