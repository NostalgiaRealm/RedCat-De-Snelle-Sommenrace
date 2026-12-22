
/* ==== FUN_0042d720 @ 0042d720 ==== 
 * signature: undefined __cdecl FUN_0042d720(undefined4 param_1, int param_2)
 * body: 0042d720-0042d86c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042d720(undefined4 param_1,int param_2)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  void *this;
  
  if (param_2 == 0) {
    iVar3 = FUN_00471ff0(&DAT_005006f4,DAT_004b321c);
    FUN_00471a70(iVar3);
    DAT_005005a0 = 0;
    DAT_00500584 = 0;
    *(undefined4 *)(&DAT_004a8502 + DAT_005005b4 * 0x12a) = _DAT_00500430;
  }
  else {
    DVar2 = GetTickCount();
    if (99 < (int)(DVar2 - DAT_005005a4)) {
      DAT_005005a4 = DVar2;
      if (0 < DAT_005005c4) {
        iVar3 = FUN_00471ff0(&DAT_005006f4,DAT_004b321c);
        uVar4 = FUN_00471b40(iVar3);
        if ((uVar4 == 0) && (DAT_005005a0 == 0)) {
          iVar3 = FUN_00432960();
          cVar1 = FUN_00432c90(iVar3);
          if (cVar1 != '\0') {
            iVar3 = 0;
            this = (void *)FUN_00471ff0(&DAT_005006f4,DAT_004b321c);
            FUN_00471a50(this,iVar3);
          }
          DAT_005005a0 = 1;
        }
        DAT_005005c4 = DAT_005005c4 + -1;
        if (*(float *)(&DAT_004a8502 + DAT_005005b4 * 0x12a) != 6.0) {
          _DAT_00500430 = *(undefined4 *)(&DAT_004a8502 + DAT_005005b4 * 0x12a);
        }
        *(undefined4 *)(&DAT_004a8502 + DAT_005005b4 * 0x12a) = 0x40c00000;
        DAT_00500584 = 1;
        return;
      }
      DAT_00500584 = 0;
      *(undefined4 *)(&DAT_004a8502 + DAT_005005b4 * 0x12a) = _DAT_00500430;
      return;
    }
  }
  return;
}


