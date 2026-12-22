
/* ==== FUN_00433a70 @ 00433a70 ==== 
 * signature: undefined __thiscall FUN_00433a70(void * this, int param_1)
 * body: 00433a70-00433b24
 */

void __thiscall FUN_00433a70(void *this,int param_1)

{
  uint uVar1;
  char *pcVar2;
  int unaff_EDI;
  
  if (param_1 == 0) {
    FUN_00483530((byte *)s__s__d____Volume_turned_off_004b4590);
    uVar1 = FUN_004725c0(&DAT_005006f0,(byte *)s_MUSIC_004b45ac);
    FUN_00472c80(&DAT_005006f0,uVar1);
    FUN_00483530((byte *)s__s__d____Done_volume_turned_off_004b45e4);
    *(undefined1 *)((int)this + 4) = 0;
    return;
  }
  if (*(char *)((int)this + 4) == '\0') {
    pcVar2 = *(char **)(&DAT_0050068c + (DAT_0050018e % 5) * 0x10);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_004a054c;
    }
    FUN_00436700(pcVar2,1,unaff_EDI);
    *(undefined1 *)((int)this + 4) = 1;
  }
  uVar1 = FUN_004725c0(&DAT_005006f0,(byte *)s_MUSIC_004b4608);
  FUN_00472c40(&DAT_005006f0,uVar1,param_1);
  return;
}


