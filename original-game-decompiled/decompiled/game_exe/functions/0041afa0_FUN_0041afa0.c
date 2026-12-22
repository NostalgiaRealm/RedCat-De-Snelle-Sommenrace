
/* ==== FUN_0041afa0 @ 0041afa0 ==== 
 * signature: bool __stdcall FUN_0041afa0(void)
 * body: 0041afa0-0041b029
 */

bool FUN_0041afa0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_400 [256];
  
  if (DAT_004d57d0 != 0) {
    puVar3 = local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0xebebeb;
      puVar3 = puVar3 + 1;
    }
    FUN_00462eb0(local_400,0,0xff);
    DAT_004a3348 = DAT_004a3348 + 1;
    return 1 < DAT_004a3348;
  }
  uVar1 = FUN_004648a0(0xf,8);
  iVar2 = FUN_004265d0();
  FUN_00461f30(iVar2,uVar1);
  return true;
}


