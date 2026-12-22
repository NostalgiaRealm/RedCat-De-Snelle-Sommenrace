
/* ==== FUN_00440640 @ 00440640 ==== 
 * signature: char * __fastcall FUN_00440640(int param_1)
 * body: 00440640-00440767
 */

char * __fastcall FUN_00440640(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar1 = (char *)(param_1 + 4);
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d68;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_horizontal_axis__For_example_0049a950;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d58;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_vertical_axis__For_example__i_0049a9a8;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d48;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_z_axis__For_example__it_may_r_0049aa04;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d38;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_rx_axis__0049aa84;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d28;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_ry_axis__0049aa94;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d18;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_rz_axis__0049aaa4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483d08;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_slider_axis__0049aab4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483cf8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_button_on_a_mouse__0049aac4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483ce8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_key_on_a_keyboard__0049aadc;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_00483cd8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_point_of_view_hat__0049aaf4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = &DAT_00483cc8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar1 == *pcVar3;
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  pcVar1 = s_Unknown__0049ab0c;
  if (!bVar5) {
    pcVar1 = s_unknown_object_0049ab18;
  }
  return pcVar1;
}


