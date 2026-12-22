
/* ==== FUN_0040fabb @ 0040fabb ==== 
 * signature: undefined4 __stdcall FUN_0040fabb(void)
 * body: 0040fabb-0040fc11
 */

undefined4 FUN_0040fabb(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = '\0';
  FUN_0040f3f7();
  FUN_00409473(16000,4000);
  FUN_004012d2(&DAT_0046f480,0x45a680,'\0');
  FUN_0040132a(0x46f480);
  while (cVar2 == '\0') {
    bVar1 = FUN_00401870(0x46f480);
    if (bVar1) {
      bVar1 = FUN_00409527();
      if (bVar1) {
        FUN_0040132a(0x46f480);
        FUN_004014ee(&DAT_0046f480,2,'\x01');
        FUN_00409473(16000,4000);
        FUN_0040133d(0,0);
      }
      else {
        FUN_00401452((int *)&DAT_0046f480);
      }
    }
    else {
      bVar1 = FUN_00409527();
      if (bVar1) {
        FUN_00409473(2000,1000);
        FUN_004012d2(&DAT_0046f480,0x45a680,'\0');
        FUN_004014ee(&DAT_0046f480,3,'\x01');
        FUN_00401452((int *)&DAT_0046f480);
      }
    }
    iVar3 = FUN_0040df60(0x46ee20);
    if (iVar3 == 0) {
      cVar2 = FUN_0040f5fc();
      cVar2 = '\x01' - (cVar2 != '\0');
    }
    else if (iVar3 == 1) {
      cVar2 = FUN_0040f835();
      cVar2 = '\x01' - (cVar2 != '\0');
    }
  }
  FUN_0040132a(0x46f480);
  FUN_0040f4d9();
  return 0;
}


