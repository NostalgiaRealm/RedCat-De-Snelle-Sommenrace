
/* ==== FUN_0040fc40 @ 0040fc40 ==== 
 * signature: undefined __fastcall FUN_0040fc40(int param_1)
 * body: 0040fc40-0040fce0
 */

void __fastcall FUN_0040fc40(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0042b850();
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s_No_form_active__00459434);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_00411f54(0x45a600);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    FUN_00411f54(0x45a640);
  }
  FUN_0040132a(0x46f480);
  bVar1 = FUN_004018c0(0x46f480);
  if (!bVar1) {
    FUN_004012d2(&DAT_0046f480,0x45a680,'\0');
    FUN_0040132a(0x46f480);
  }
  FUN_0040133d(1,0);
  return;
}


