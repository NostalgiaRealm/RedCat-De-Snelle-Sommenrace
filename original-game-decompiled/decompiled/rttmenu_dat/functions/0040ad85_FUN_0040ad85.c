
/* ==== FUN_0040ad85 @ 0040ad85 ==== 
 * signature: undefined4 __stdcall FUN_0040ad85(void)
 * body: 0040ad85-0040addb
 */

undefined4 FUN_0040ad85(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  FUN_0040ad20();
  while (!bVar1) {
    iVar2 = FUN_004127ea();
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else if (iVar2 == 10000) {
      FUN_0042adf0(0);
    }
  }
  FUN_0040ad79();
  return 0;
}


