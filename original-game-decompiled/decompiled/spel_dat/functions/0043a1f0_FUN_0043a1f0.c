
/* ==== FUN_0043a1f0 @ 0043a1f0 ==== 
 * signature: undefined __stdcall FUN_0043a1f0(void)
 * body: 0043a1f0-0043a392
 */

void FUN_0043a1f0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  CHAR local_34 [52];
  
  iVar7 = 0;
  if (DAT_0050018a != 0) {
    iVar1 = *(int *)(DAT_00530730 + 0x28);
    iVar2 = *(int *)(DAT_00530730 + 0x24);
    piVar3 = *(int **)(DAT_00530730 + 4);
    FUN_00483530((byte *)s_texture_width___height___d__d__004b5ae4);
    iVar4 = FUN_00486eb0(8);
    while (iVar4 != 0) {
      FUN_0048ca70();
      iVar4 = FUN_00486eb0(8);
    }
    FUN_00488a00(piVar3,DAT_00530d6c,0x100,0x100,0x200,0x200,0);
    iVar4 = FUN_00486eb0(0x51);
    while (iVar4 != 0) {
      FUN_0048ca70();
      iVar4 = FUN_00486eb0(0x51);
    }
    iVar5 = FUN_00486eb0(0x51);
    iVar4 = DAT_004c4d58;
    iVar6 = DAT_004c4d5c;
    while (DAT_004c4d58 = iVar4, DAT_004c4d5c = iVar6, iVar5 == 0) {
      FUN_0048ca70();
      iVar5 = FUN_00486eb0(0x51);
      iVar4 = DAT_004c4d58;
      iVar6 = DAT_004c4d5c;
    }
    if (0 < iVar1) {
      do {
        iVar5 = 0;
        if (0 < iVar2) {
          do {
            if (iVar2 - iVar5 < iVar4) {
              iVar4 = iVar2 - iVar5;
            }
            if (iVar1 - iVar7 < iVar6) {
              iVar6 = iVar1 - iVar7;
            }
            FUN_00484730(1,0);
            FUN_00488a00(piVar3,DAT_00530d70,iVar5,iVar7,iVar4 + iVar5,iVar6 + iVar7,0);
            FUN_0048fe9b(local_34,0x32,(byte *)s_txt_02d_pcx_004b5b04);
            FUN_00486d40(1,local_34);
            FUN_004837c0();
            iVar5 = iVar5 + DAT_004c4d58;
            iVar6 = DAT_004c4d5c;
            iVar4 = DAT_004c4d58;
          } while (iVar5 < iVar2);
        }
        iVar7 = iVar7 + iVar6;
      } while (iVar7 < iVar1);
    }
  }
  return;
}


