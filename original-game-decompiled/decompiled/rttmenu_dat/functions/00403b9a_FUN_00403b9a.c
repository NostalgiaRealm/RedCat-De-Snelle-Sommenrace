
/* ==== FUN_00403b9a @ 00403b9a ==== 
 * signature: undefined __cdecl FUN_00403b9a(int * param_1, undefined * param_2, char * param_3)
 * body: 00403b9a-00403df6
 */

void __cdecl FUN_00403b9a(int *param_1,undefined *param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = FUN_00403f0a(param_2);
  cVar2 = FUN_0040307d();
  if (cVar2 != '\0') {
    return;
  }
  if (param_2 == &DAT_00453aa8) {
    if (iVar3 == *param_1) {
      return;
    }
    cVar2 = FUN_00404970(*param_1);
    if (((cVar2 != '\0') || (cVar2 = FUN_00404930(*param_1), cVar2 != '\0')) && (iVar3 == -1)) {
      cVar2 = FUN_00404970(*param_1);
      FUN_00403df7(*param_1 - ((-(uint)(cVar2 != '\0') & 0xfffffffd) + 10),'\0');
      *param_1 = -1;
      FUN_00412048(0x453aa8,*param_3);
      return;
    }
    if (((iVar3 == -1) && (cVar2 = FUN_00404930(*param_1), cVar2 == '\0')) &&
       (cVar2 = FUN_00404970(*param_1), cVar2 == '\0')) {
      iVar3 = FUN_00412048(0x453aa8,*param_3);
      *param_1 = iVar3;
      *param_3 = '\0';
      return;
    }
    bVar1 = true;
    cVar2 = FUN_00404930(*param_1);
    if (cVar2 == '\0') {
      cVar2 = FUN_00404970(*param_1);
      if (cVar2 != '\0') {
        FUN_00403df7(*param_1 + -7,'\0');
      }
    }
    else {
      FUN_00403df7(*param_1 + -10,'\0');
    }
    if (iVar3 != *param_1) {
      cVar2 = FUN_00404970(iVar3);
      if (cVar2 == '\0') {
        cVar2 = FUN_00404930(iVar3);
        if (cVar2 != '\0') {
          FUN_00403df7(iVar3 + -10,'\x01');
          bVar1 = false;
          *param_1 = iVar3;
        }
      }
      else {
        FUN_00403df7(iVar3 + -7,'\x01');
        bVar1 = false;
        *param_1 = iVar3;
      }
      if (((bVar1) && (*param_1 != iVar3)) && (iVar3 != -1)) {
        iVar3 = FUN_00412048(0x453aa8,'\0');
        *param_1 = iVar3;
      }
    }
  }
  else if (iVar3 != *param_1) {
    iVar3 = FUN_00412048((int)param_2,*param_3);
    *param_1 = iVar3;
  }
  if (*param_3 != '\0') {
    *param_3 = '\0';
  }
  return;
}


