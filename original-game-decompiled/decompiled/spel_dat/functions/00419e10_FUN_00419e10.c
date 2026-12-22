
/* ==== FUN_00419e10 @ 00419e10 ==== 
 * signature: undefined __cdecl FUN_00419e10(undefined4 param_1, int param_2)
 * body: 00419e10-00419ee3
 */

void __cdecl FUN_00419e10(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  FUN_00467750(param_2,*(undefined4 *)
                        (DAT_005304e8 + *(int *)(param_2 * 0xc4 + 0xc + DAT_00509728) * 0xa9 + 4),3,
               0,0,0,0,0,0,unaff_EDI);
  iVar1 = FUN_00465ba0((void *)(param_2 * 0xc4 + DAT_00509728),4);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  return;
}


