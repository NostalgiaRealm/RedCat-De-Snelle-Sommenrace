
/* ==== FUN_0040d7c6 @ 0040d7c6 ==== 
 * signature: undefined4 __stdcall FUN_0040d7c6(void)
 * body: 0040d7c6-0040d971
 */

undefined4 FUN_0040d7c6(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  bVar1 = false;
  FUN_0040c270('\x01');
  FUN_00404820((int *)&DAT_0046dca0);
  FUN_0041592c(&DAT_0046dca0,1);
  iVar3 = FUN_0040c7ca(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046dca0,iVar3);
  FUN_0040c323();
  FUN_00409473(16000,4000);
  while (!bVar1) {
    bVar2 = FUN_00401870(0x46e048);
    if (bVar2) {
      bVar2 = FUN_00409527();
      if (bVar2) {
        FUN_0040132a(0x46e048);
        FUN_004014ee(&DAT_0046e048,2,'\x01');
        FUN_00409473(16000,4000);
        FUN_0040133d(0,0);
      }
      else {
        FUN_00401452((int *)&DAT_0046e048);
      }
    }
    else {
      bVar2 = FUN_00409527();
      if (bVar2) {
        FUN_00409473(2000,1000);
        FUN_004012d2(&DAT_0046e048,0x458278,'\0');
        FUN_004014ee(&DAT_0046e048,3,'\0');
        FUN_00401452((int *)&DAT_0046e048);
      }
    }
    iVar3 = FUN_0040df60(0x46dcf8);
    if (iVar3 == 0) {
      iVar3 = FUN_0040cc27();
      bVar1 = 0 < iVar3;
    }
    else if (iVar3 == 1) {
      iVar3 = FUN_0040d972();
      bVar1 = 0 < iVar3;
    }
    else if (iVar3 == 2) {
      iVar3 = FUN_0040c927();
      bVar1 = 0 < iVar3;
    }
  }
  FUN_0040132a(0x46e048);
  FUN_0040e96f();
  FUN_004095c6();
  FUN_0040c305('\x01');
  return 0;
}


