
/* ==== FUN_00436700 @ 00436700 ==== 
 * signature: undefined __cdecl FUN_00436700(char * param_1, undefined4 param_2, int param_3)
 * body: 00436700-00436757
 */

void __cdecl FUN_00436700(char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00432960();
  cVar1 = FUN_00432c90(iVar2);
  if (cVar1 != '\0') {
    iVar2 = FUN_004366b0(param_1);
    if (iVar2 == -1) {
      FUN_00483730((byte *)s__s___d__Static_sample__s_not_fou_004b477c);
    }
    this = (void *)FUN_00471ff0(&DAT_005006f4,iVar2);
    FUN_00471a50(this,param_3);
  }
  return;
}


