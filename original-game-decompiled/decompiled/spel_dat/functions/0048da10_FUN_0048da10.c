
/* ==== FUN_0048da10 @ 0048da10 ==== 
 * signature: int __stdcall FUN_0048da10(void)
 * body: 0048da10-0048da10
 */

int FUN_0048da10(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 unaff_EDI;
  
  iVar2 = DAT_004c7bac;
  if (DAT_00540438 == '\0') {
    DAT_004c7bb4 = GetTickCount();
    DAT_00540438 = '\x01';
  }
  if (DAT_00540478 == 0) {
    FUN_00483730((byte *)s__s__d_____handle_form__No_active_004c7e84);
  }
  if (DAT_004c7bac < 0) {
    DAT_00540470 = DAT_00540470 + 1;
    DAT_004c7bb8 = 0xffffffff;
    if (DAT_00540470 == DAT_004c7ba8) {
      DAT_00540470 = 0;
      FUN_0048d9c0();
    }
    FUN_0048c030();
    iVar2 = FUN_0048ca70();
    if (iVar2 != 0) {
      DAT_004c7bac = -2;
    }
    iVar2 = FUN_0048d5e0();
    if (iVar2 == 1) {
      FUN_004837c0();
    }
    iVar2 = DAT_004c7bac;
    if (DAT_004c7bac < 0) {
      return DAT_004c7bac;
    }
    if ((DAT_004c7bac == DAT_004c7bb0) && (DVar3 = GetTickCount(), DAT_004c7bb4 - DVar3 < 0x5dc)) {
      if (iVar2 <= DAT_00540474) {
        FUN_0048d4c0(iVar2,0,unaff_EDI);
      }
      DAT_004c7bb0 = 0xffffffff;
      return -1;
    }
  }
  else {
    if (DAT_004c7bac <= DAT_00540474) {
      FUN_0048d4c0(DAT_004c7bac,0,unaff_EDI);
    }
    DAT_004c7bac = -1;
    FUN_0048c030();
    iVar1 = FUN_0048d5e0();
    if (iVar1 == 1) {
      FUN_004837c0();
    }
  }
  DAT_004c7bb0 = iVar2;
  DAT_004c7bb4 = GetTickCount();
  return iVar2;
}


