
/* ==== FUN_0041c510 @ 0041c510 ==== 
 * signature: bool __stdcall FUN_0041c510(void)
 * body: 0041c510-0041c599
 */

bool FUN_0041c510(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_400 [256];
  
  if (DAT_0050018a != 0) {
    puVar3 = local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0xebebeb;
      puVar3 = puVar3 + 1;
    }
    FUN_00485a40(local_400,0,0xff,unaff_EDI);
    DAT_004cd5b8 = DAT_004cd5b8 + 1;
    return 1 < DAT_004cd5b8;
  }
  uVar1 = FUN_00487280(0xf,8);
  iVar2 = FUN_004271b0();
  FUN_00484730(iVar2,uVar1);
  return true;
}


