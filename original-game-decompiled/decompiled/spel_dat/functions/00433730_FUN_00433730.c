
/* ==== FUN_00433730 @ 00433730 ==== 
 * signature: undefined __fastcall FUN_00433730(void * param_1)
 * body: 00433730-0043374f
 */

void __fastcall FUN_00433730(void *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = 1;
  do {
    if (bVar1 != false) {
      return;
    }
    bVar1 = FUN_004336e0(param_1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}


