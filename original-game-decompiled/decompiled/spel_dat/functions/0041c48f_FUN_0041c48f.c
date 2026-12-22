
/* ==== FUN_0041c48f @ 0041c48f ==== 
 * signature: undefined __stdcall FUN_0041c48f(void)
 * body: 0041c48f-0041c48f
 */

void FUN_0041c48f(void)

{
  int unaff_retaddr;
  undefined *puVar1;
  int iVar2;
  
  if (DAT_0050018a != 0) {
    iVar2 = 0;
    puVar1 = &DAT_004cd1b8;
    FUN_00485b00(&DAT_004cd1b8,0,0xff,unaff_retaddr);
    FUN_00485bc0(&DAT_004cd1b8,0,0xff,0x40,1,(int)puVar1,iVar2);
    DAT_004cd5b8 = 0;
  }
  return;
}


