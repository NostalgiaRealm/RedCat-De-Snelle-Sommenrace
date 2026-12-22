
/* ==== FUN_0040de50 @ 0040de50 ==== 
 * signature: undefined __fastcall FUN_0040de50(int param_1)
 * body: 0040de50-0040df50
 */

void __fastcall FUN_0040de50(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0042b850();
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s_No_form_active__00459434);
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    FUN_00411f54(0x4589b8);
  }
  else if (iVar2 == 1) {
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(1,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
    FUN_00411f54(0x458a10);
  }
  else if (iVar2 == 2) {
    FUN_00411f54(0x458a70);
  }
  FUN_0040132a(0x46e048);
  bVar1 = FUN_004018c0(0x46e048);
  if (!bVar1) {
    FUN_004012d2(&DAT_0046e048,0x458278,'\0');
    FUN_0040132a(0x46e048);
  }
  FUN_0040133d(1,0);
  return;
}


