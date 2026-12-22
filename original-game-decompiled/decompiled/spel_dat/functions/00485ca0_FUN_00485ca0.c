
/* ==== FUN_00485ca0 @ 00485ca0 ==== 
 * signature: undefined4 __cdecl FUN_00485ca0(LPCSTR param_1, undefined4 param_2, int param_3)
 * body: 00485ca0-00485d74
 */

undefined4 __cdecl FUN_00485ca0(LPCSTR param_1,undefined4 param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined1 *puVar3;
  DWORD unaff_ESI;
  int in_stack_fffffd00;
  undefined1 auStack_2fb [763];
  
  pFVar1 = (FILE *)FUN_0048b1f0(param_1);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_0048b090((int *)pFVar1,0xfffffd00,2,unaff_ESI);
  FUN_00490eed(&stack0xfffffd00,0x300,1,(int *)pFVar1);
  if ((pFVar1->_flag & 0x20) != 0) {
    FUN_00483730((byte *)s__s__d____error_reading_004c621c);
  }
  iVar2 = 0;
  puVar3 = auStack_2fb;
  do {
    *(undefined1 *)(iVar2 + DAT_00535d10) = puVar3[-1];
    *(undefined1 *)(iVar2 + 1 + DAT_00535d10) = *puVar3;
    *(undefined1 *)(iVar2 + 2 + DAT_00535d10) = puVar3[1];
    iVar2 = iVar2 + 4;
    puVar3 = puVar3 + 3;
  } while (iVar2 < 0x400);
  if (param_3 != 0) {
    FUN_00485a40(DAT_00535d10,0,0x100,in_stack_fffffd00);
  }
  FUN_0048b360(pFVar1);
  return 0;
}


