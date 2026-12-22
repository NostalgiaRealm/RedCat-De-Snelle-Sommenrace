
/* ==== FUN_0041c4d0 @ 0041c4d0 ==== 
 * signature: undefined __cdecl FUN_0041c4d0(int param_1)
 * body: 0041c4d0-0041c502
 */

void __cdecl FUN_0041c4d0(int param_1)

{
  int unaff_retaddr;
  undefined *puVar1;
  
  if (DAT_0050018a != 0) {
    puVar1 = &DAT_004cd1b8;
    FUN_00485bc0(&DAT_004cd1b8,0,0xff,0x40,1,unaff_retaddr,param_1);
    FUN_00485a40(&DAT_004cd1b8,0,0xff,(int)puVar1);
  }
  return;
}


