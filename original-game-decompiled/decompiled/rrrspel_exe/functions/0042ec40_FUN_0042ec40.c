
/* ==== FUN_0042ec40 @ 0042ec40 ==== 
 * signature: undefined __stdcall FUN_0042ec40(void)
 * body: 0042ec40-0042ed5b
 */

void FUN_0042ec40(void)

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
  
  FUN_0044ffb0(&DAT_004dd3d0,200,100,0x3c);
  FUN_004506c0(&DAT_004dd3d0);
  iVar2 = DAT_004dd3e4;
  DAT_004ddd48 = DAT_004dd3e4;
  if (DAT_004dd3e4 != 0) {
    DAT_004ddd4c = FUN_004718b0(DAT_004dd3e4 * 0x44);
    if (DAT_004ddd4c == 0) {
      FUN_00465b80(s__s___d__Couldn_t_allocate_static_00495720);
    }
    iVar7 = 0;
    if (0 < iVar2) {
      iVar8 = 0;
      do {
        iVar3 = FUN_00450970(&DAT_004dd3d0,iVar7);
        if (iVar3 == 0) {
          FUN_00465b80(s__s___d__Couldn_t_get_sound_type___004957a0);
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
          FUN_00465b80(s__s___d__Sound_type_name_too_long_004957f4);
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
        pcVar10 = (char *)(DAT_004ddd4c + iVar8);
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
        uVar4 = FUN_004509f0(&DAT_004dd3d0,iVar7);
        iVar7 = iVar7 + 1;
        *(undefined4 *)(DAT_004ddd4c + 0x40 + iVar8) = uVar4;
        iVar8 = iVar8 + 0x44;
      } while (iVar7 < iVar2);
    }
  }
  return;
}


