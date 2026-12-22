
/* ==== FUN_00410f20 @ 00410f20 ==== 
 * signature: undefined __fastcall FUN_00410f20(int param_1)
 * body: 00410f20-00410ff9
 */

void __fastcall FUN_00410f20(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0042b850();
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s_No_form_active__00459434);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_00411f54(0x45ab40);
    FUN_00410104(1,DAT_00472088,0x3d);
    FUN_0040fd6e(1);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    FUN_00411f54(0x45ab88);
    FUN_00410104(1,DAT_00472088,0x3d);
    FUN_0040fd6e(1);
  }
  FUN_0040132a(0x46f7f8);
  bVar1 = FUN_004018c0(0x46f7f8);
  if (!bVar1) {
    FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
    FUN_0040132a(0x46f7f8);
  }
  FUN_0040133d(1,0);
  return;
}


