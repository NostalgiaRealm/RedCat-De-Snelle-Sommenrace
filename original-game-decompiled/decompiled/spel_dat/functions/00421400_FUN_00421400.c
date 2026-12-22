
/* ==== FUN_00421400 @ 00421400 ==== 
 * signature: int __cdecl FUN_00421400(undefined4 param_1)
 * body: 00421400-0042143e
 */

int __cdecl FUN_00421400(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  DVar1 = GetTickCount();
  iVar2 = DVar1 * 0x1b4e81b5;
  if ((DVar1 / 300 & 1) != 0) {
    iVar2 = FUN_004151f0(DAT_005005b0);
    if (iVar2 == 0) {
      iVar2 = FUN_004228b0(param_1,0x1d,0,1,0,0,unaff_retaddr);
    }
  }
  return iVar2;
}


