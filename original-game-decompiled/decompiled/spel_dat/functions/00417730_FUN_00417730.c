
/* ==== FUN_00417730 @ 00417730 ==== 
 * signature: undefined __fastcall FUN_00417730(int param_1)
 * body: 00417730-00417762
 */

void __fastcall FUN_00417730(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00432960();
  cVar1 = FUN_00432c90(iVar2);
  if (cVar1 != '\0') {
    iVar2 = 0;
    this = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)(param_1 + 0x20));
    FUN_00471a50(this,iVar2);
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


