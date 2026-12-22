
/* ==== FUN_0042ba00 @ 0042ba00 ==== 
 * signature: undefined __cdecl FUN_0042ba00(undefined4 param_1, int param_2)
 * body: 0042ba00-0042bb2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042ba00(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    FUN_0044c030(&DAT_004d5c98,DAT_0048dca4);
    DAT_004d5bdc = 0;
    DAT_004d5bc0 = 0;
    *(undefined4 *)(&DAT_0048383a + DAT_004d5bec * 0x12a) = _DAT_004d5a74;
  }
  else {
    DVar1 = GetTickCount();
    if (99 < (int)(DVar1 - DAT_004d5be0)) {
      DAT_004d5be0 = DVar1;
      if (0 < DAT_004d5bfc) {
        iVar2 = FUN_0044bfa0(&DAT_004d5c98,DAT_0048dca4);
        uVar3 = FUN_0044ca50(iVar2);
        if ((uVar3 == 0) && (DAT_004d5bdc == 0)) {
          FUN_0044c000(&DAT_004d5c98,DAT_0048dca4,0);
          DAT_004d5bdc = 1;
        }
        DAT_004d5bfc = DAT_004d5bfc + -1;
        if (*(float *)(&DAT_0048383a + DAT_004d5bec * 0x12a) != 6.0) {
          _DAT_004d5a74 = *(undefined4 *)(&DAT_0048383a + DAT_004d5bec * 0x12a);
        }
        *(undefined4 *)(&DAT_0048383a + DAT_004d5bec * 0x12a) = 0x40c00000;
        DAT_004d5bc0 = 1;
        return;
      }
      DAT_004d5bc0 = 0;
      *(undefined4 *)(&DAT_0048383a + DAT_004d5bec * 0x12a) = _DAT_004d5a74;
      return;
    }
  }
  return;
}


