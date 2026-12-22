
/* ==== FUN_00408cde @ 00408cde ==== 
 * signature: undefined __cdecl FUN_00408cde(int * param_1)
 * body: 00408cde-00408d5b
 */

void __cdecl FUN_00408cde(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  RECT local_14;
  
  iVar1 = FUN_00409560(&local_14.left,*param_1);
  if ((iVar1 != -1) && (BVar2 = IsRectEmpty(&local_14), BVar2 == 0)) {
    mouse_event(0x8001,(((local_14.right + local_14.left) / 2) * 0xffff) / DAT_00463cb8,
                (((local_14.top + local_14.bottom) / 2) * 0xffff) / DAT_00463cbc,0,0);
  }
  return;
}


