
/* ==== FUN_00431b40 @ 00431b40 ==== 
 * signature: undefined __stdcall FUN_00431b40(void)
 * body: 00431b40-00431cbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431b40(void)

{
  int iVar1;
  bool bVar2;
  
  _DAT_004cb84c = 0;
  iVar1 = DAT_005005b4 * 0x12a;
  bVar2 = DAT_00500670 != 0;
  *(undefined4 *)(&DAT_004a8502 + iVar1) = 0x3f800000;
  if (bVar2) {
    *(float *)(&DAT_004a8496 + iVar1) = *(float *)(&DAT_004a8496 + iVar1) * 1.3;
    *(float *)(&DAT_004a849a + iVar1) = *(float *)(&DAT_004a849a + iVar1) * 1.1;
    *(float *)(&DAT_004a8492 + iVar1) = *(float *)(&DAT_004a8492 + iVar1) * 1.1;
  }
  if (DAT_00500674 != 0) {
    *(float *)(&DAT_004a8472 + iVar1) = *(float *)(&DAT_004a8472 + iVar1) * 1.2;
    *(float *)(&DAT_004a847a + iVar1) = *(float *)(&DAT_004a847a + iVar1) * 1.2;
    *(float *)(&DAT_004a847e + iVar1) = *(float *)(&DAT_004a847e + iVar1) * 1.2;
    *(float *)(&DAT_004a8486 + iVar1) = *(float *)(&DAT_004a8486 + iVar1) * 1.2;
  }
  if (DAT_0050067c != 0) {
    _DAT_004cb84c = 1;
  }
  if (DAT_00500680 != 0) {
    *(undefined4 *)(&DAT_004a84a2 + iVar1) = *(undefined4 *)(&DAT_004a84d2 + iVar1);
    *(undefined4 *)(&DAT_004a84a6 + iVar1) = *(undefined4 *)(&DAT_004a84d6 + iVar1);
    *(undefined4 *)(&DAT_004a84aa + iVar1) = *(undefined4 *)(&DAT_004a84da + iVar1);
    *(undefined4 *)(&DAT_004a84ae + iVar1) = *(undefined4 *)(&DAT_004a84de + iVar1);
    *(undefined4 *)(&DAT_004a84b2 + iVar1) = *(undefined4 *)(&DAT_004a84e2 + iVar1);
    *(undefined4 *)(&DAT_004a84b6 + iVar1) = *(undefined4 *)(&DAT_004a84e6 + iVar1);
    *(undefined4 *)(&DAT_004a84ba + iVar1) = *(undefined4 *)(&DAT_004a84ea + iVar1);
    *(undefined4 *)(&DAT_004a84be + iVar1) = *(undefined4 *)(&DAT_004a84ee + iVar1);
    *(undefined4 *)(&DAT_004a84be + iVar1) = *(undefined4 *)(&DAT_004a84ee + iVar1);
    *(undefined4 *)(&DAT_004a84c2 + iVar1) = *(undefined4 *)(&DAT_004a84f2 + iVar1);
    *(undefined4 *)(&DAT_004a84c6 + iVar1) = *(undefined4 *)(&DAT_004a84f6 + iVar1);
  }
  if (DAT_00500678 != 0) {
    DAT_005005c4 = 100;
  }
  _DAT_00500430 = *(undefined4 *)(&DAT_004a8502 + iVar1);
  return;
}


