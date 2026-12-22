
/* ==== FUN_00410d2f @ 00410d2f ==== 
 * signature: undefined4 __cdecl FUN_00410d2f(undefined1 * param_1)
 * body: 00410d2f-00410ef6
 */

undefined4 __cdecl FUN_00410d2f(undefined1 *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_14;
  
  bVar1 = false;
  local_14 = 0;
  FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
  FUN_00401452((int *)&DAT_0046f7f8);
  FUN_0040132a(0x46f7f8);
  FUN_00409473(16000,4000);
  FUN_0040ffb8('\x01');
  FUN_00410104(0,DAT_00472088,0x3d);
  while (!bVar1) {
    bVar2 = FUN_00401870(0x46f7f8);
    if (bVar2) {
      bVar2 = FUN_00409527();
      if (bVar2) {
        FUN_0040132a(0x46f7f8);
        FUN_004014ee(&DAT_0046f7f8,2,'\x01');
        FUN_00409473(16000,4000);
        FUN_0040133d(0,0);
      }
      else {
        FUN_00401452((int *)&DAT_0046f7f8);
      }
    }
    else {
      bVar2 = FUN_00409527();
      if (bVar2) {
        FUN_00409473(2000,1000);
        FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
        FUN_004014ee(&DAT_0046f7f8,3,'\x01');
        FUN_00401452((int *)&DAT_0046f7f8);
      }
    }
    iVar3 = FUN_0040df60(0x46f4a8);
    if (iVar3 == 0) {
      iVar3 = FUN_004105ca();
      if (iVar3 == 2) {
        local_14 = 0x28;
        *param_1 = 0;
      }
      bVar1 = 0 < iVar3;
    }
    else if (iVar3 == 1) {
      iVar3 = FUN_00410a9d();
      if (iVar3 == 2) {
        local_14 = 0x28;
        *param_1 = 1;
      }
      bVar1 = 0 < iVar3;
    }
  }
  FUN_0040132a(0x46f7f8);
  FUN_0041007d('\x01');
  FUN_00423b10((byte *)s____spel_menu_returning__d_0045af1c);
  return local_14;
}


