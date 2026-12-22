
/* ==== FUN_0041b490 @ 0041b490 ==== 
 * signature: bool __stdcall FUN_0041b490(void)
 * body: 0041b490-0041b519
 */

bool FUN_0041b490(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_400 [256];
  
  if (DAT_004dcf08 != 0) {
    puVar3 = local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0xebebeb;
      puVar3 = puVar3 + 1;
    }
    FUN_00467840(local_400,0,0xff);
    DAT_004aaa80 = DAT_004aaa80 + 1;
    return 1 < DAT_004aaa80;
  }
  uVar1 = FUN_00469230(0xf,8);
  iVar2 = FUN_00426b60();
  FUN_004668c0(iVar2,uVar1);
  return true;
}


