
/* ==== FUN_0041783f @ 0041783f ==== 
 * signature: undefined4 __cdecl FUN_0041783f(int * param_1, FILE * param_2)
 * body: 0041783f-00417a11
 */

undefined4 __cdecl FUN_0041783f(int *param_1,FILE *param_2)

{
  int iVar1;
  int *piVar2;
  FILE *pFVar3;
  DWORD DVar4;
  char local_18 [2];
  char cStack_16;
  char local_8;
  
  DVar4 = 0;
  FUN_00423b10((byte *)s_load_tga_surface___s__0045f2f4);
  iVar1 = FUN_004409f3((LPCSTR)param_2,&DAT_0045f30c);
  if (iVar1 == 0) {
    piVar2 = FUN_0042dc80((LPCSTR)param_2);
    if (piVar2 == (int *)0x0) {
      FUN_00423d00((byte *)s__s__d___load_tga_surface__s__cou_0045f338);
    }
    DVar4 = 1;
  }
  FUN_00440cab((FILE *)0x1000,(int *)0x0,0,0x1000);
  if (DVar4 == 0) {
    pFVar3 = (FILE *)0x0;
    FUN_00440c1f((int *)0x0,0,0);
  }
  else {
    pFVar3 = (FILE *)0x0;
    FUN_0042db20((int *)0x0,0,0,DVar4);
  }
  FUN_00440a06(local_18,0x12,1,(int *)pFVar3);
  if ((pFVar3->_flag & 0x20U) != 0) {
    pFVar3 = (FILE *)(&PTR_s_No_error_0046b3b0)[DAT_0048338c];
    FUN_00423d00((byte *)s__s__d___load_tga_surface__s__rea_0045f394);
  }
  if (local_18[0] != '\0') {
    if (DVar4 == 0) {
      pFVar3 = (FILE *)0x1;
      FUN_00440c1f((int *)0x1,(int)local_18[0],1);
    }
    else {
      pFVar3 = (FILE *)0x1;
      FUN_0042db20((int *)0x1,(int)local_18[0],1,DVar4);
    }
  }
  if (local_8 < '\x18') {
    FUN_00423d00((byte *)s__s__d___load_tga_surface__s__Inv_0045f3f0);
    pFVar3 = param_2;
  }
  if ('\x03' < cStack_16) {
    pFVar3 = (FILE *)(int)cStack_16;
    FUN_00423d00((byte *)s__s__d___load_tga_surface__s___Do_0045f44c);
  }
  FUN_00417499(param_1);
  if (DVar4 == 0) {
    FUN_00440873(pFVar3);
  }
  else {
    FUN_0042ddf0(pFVar3);
  }
  return 0;
}


