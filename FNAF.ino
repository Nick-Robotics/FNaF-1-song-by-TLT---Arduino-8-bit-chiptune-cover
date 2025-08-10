void setup() {
}
void playnote(char note[], int tim, int pin){
  if (note[1]=='1'){
    if (!(strcmp(note,"C1"))){ tone(pin,262); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D1b"))){ tone(pin,277); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D1"))){ tone(pin,294); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E1b"))){ tone(pin,311); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E1"))){ tone(pin,330); delay(tim); noTone(pin);}
    if (!(strcmp(note,"F1"))){ tone(pin,349); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G1b"))){ tone(pin,370); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G1"))){ tone(pin,392); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A1b"))){ tone(pin,415); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A1"))){ tone(pin,440); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A1#"))){ tone(pin,466); delay(tim); noTone(pin);}
    if (!(strcmp(note,"B1"))){ tone(pin,494); delay(tim); noTone(pin);}}
  if (note[1]=='2'){
    if (!(strcmp(note,"C2"))){ tone(pin,523); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D2b"))){ tone(pin,554); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D2"))){ tone(pin,587); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E2b"))){ tone(pin,622); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E2"))){ tone(pin,659); delay(tim); noTone(pin);}
    if (!(strcmp(note,"F2"))){ tone(pin,698); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G2b"))){ tone(pin,740); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G2"))){ tone(pin,784); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A2b"))){ tone(pin,831); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A2"))){ tone(pin,880); delay(tim); noTone(pin);}
    if (!(strcmp(note,"B2b"))){ tone(pin,932); delay(tim); noTone(pin);}
    if (!(strcmp(note,"B2"))){ tone(pin,988); delay(tim); noTone(pin);}
  }
  if (note[1]=='3'){
    if (!(strcmp(note,"C3"))){ tone(pin,1047); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D3b"))){ tone(pin,1109); delay(tim); noTone(pin);}
    if (!(strcmp(note,"D3"))){ tone(pin,1175); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E3b"))){ tone(pin,1246); delay(tim); noTone(pin);}
    if (!(strcmp(note,"E3"))){ tone(pin,1319); delay(tim); noTone(pin);}
    if (!(strcmp(note,"F3"))){ tone(pin,1397); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G3b"))){ tone(pin,1480); delay(tim); noTone(pin);}
    if (!(strcmp(note,"G3"))){ tone(pin,1568); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A3b"))){ tone(pin,1661); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A3"))){ tone(pin,1760); delay(tim); noTone(pin);}
    if (!(strcmp(note,"A3#"))){ tone(pin,1865); delay(tim); noTone(pin);}
    if (!(strcmp(note,"B3"))){ tone(pin,1976); delay(tim); noTone(pin);}
  }
}
void loop() {
  
  delay(5000);
  playnote("G3",700,3);
  playnote("A3",600,3);
  playnote("G3",200,3);
  playnote("E3",700,3);
  playnote("E3",700,3);
  playnote("E3",600,3);
  playnote("D3",200,3);
  playnote("E3",600,3);
  playnote("F3",200,3);
  playnote("E3",1500,3);
  playnote("F3",700,3);
  playnote("D3",500,3);
  playnote("G3",200,3);
  playnote("E3",1500,3);
  
  playnote("C3",700,3);
  playnote("A2",600,3);
  playnote("D3",200,3);
  playnote("A2b",700,3);
  delay(1250);
  
  playnote("C3",400,3); //We're
  playnote("B2",400,3); //wai-
  playnote("A2",400,3); //-ting
  playnote("G2",400,3); //eve-
  playnote("C3",400,3); //-ry
  playnote("E2",400,3); //night
  playnote("G2",200,3); //to
  playnote("A2",200,3); //fi-
  playnote("G2",400,3); //-na-
  playnote("F2",400,3); //-lly
  playnote("E2",400,3); //roam
  playnote("D2",400,3); //and
  playnote("E2",400,3); //in-
  playnote("A1",400,3); //-vi-
  playnote("C2",500,3); //-t
  delay(300);
  
  playnote("D2",400,3); //New-
  playnote("F2",400,3); //-co-
  playnote("E2",400,3); //-mers
  playnote("D2",400,3); //to
  playnote("E2",400,3);//play
  playnote("A1",400,3);//with
  playnote("C2",600,3);//us

  playnote("C2",200,3);//For
  playnote("D2",400,3);//Ma-
  playnote("F2",400,3);//ny
  playnote("E2",400,3);//Years
  playnote("D2",400,3);//We've
  playnote("C2",400,3);//been
  playnote("B1",400,3);//all
  playnote("A1",400,3);//a-
  playnote("B1",400,3);//lo-
  playnote("A1",400,3);//ne
  
  playnote("C3",400,3);//We
  playnote("B2",400,3);//forced
  playnote("A2",400,3);//to
  playnote("G2",400,3);//be
  playnote("C3",400,3);//still
  playnote("E2",400,3);//and
  playnote("G2",200,3);//play
  playnote("A2",200,3);//the
  playnote("G2",400,3);//same
  playnote("F2",400,3);//songs
  playnote("E2",400,3);//we've
  playnote("D2",400,3);//known
  playnote("E2",400,3);//since
  playnote("A1",400,3);//that
  playnote("C2",400,3);//day

  playnote("C2",175,3);//An
  playnote("A1",200,3);//im-
  playnote("D2",400,3);//-pos-
  playnote("F2",400,3);//-tor
  playnote("E2",400,3);//took
  playnote("D2",400,3);//our
  playnote("E2",400,3);//life
  playnote("A1",400,3);//a-
  playnote("C2",500,3);//-way
  delay(300);

  playnote("D2",400,3);//Now
  playnote("F2",400,3);//we're
  playnote("E2",400,3);//stuck
  playnote("D2",400,3);//here
  playnote("E2",400,3);//to
  playnote("G2",400,3);//de-
  playnote("A2b",875,3);//-cay
  delay(300);
  
  playnote("E3",400,3);//Please
  playnote("E3",200,3);//let*
  playnote("D3",200,3);//us
  playnote("C3",200,3);//get
  playnote("D3",200,3);//i-
  playnote("C3",400,3);//-in*
  playnote("E3",400,3);//Don't
  playnote("E3",200,3);//lock*
  playnote("D3",200,3);//us
  playnote("C3",200,3);//a-
  playnote("D3",200,3);//wa-
  playnote("C3",400,3);//-ay*
  playnote("E3",400,3);//We're
  playnote("E3",200,3);//not*
  playnote("D3",200,3);//like
  playnote("C3",200,3);//what
  playnote("D3",200,3);//you're
  playnote("E3",200,3);//thi-*
  playnote("F3",200,3);//-i-
  playnote("E3",200,3);//-in-
  playnote("C3",825,3);//king**
  delay(175);
  playnote("C3",400,3);//We
  playnote("C3",200,3);//are
  playnote("C3",200,3);//poor*
  playnote("A2",200,3);//little
  playnote("A2",200,3);//souls
  delay(200);
  playnote("C3",200,3);//Who
  playnote("C3",200,3);//have
  playnote("C3",200,3);//lost
  playnote("C3",200,3);//all
  playnote("C3",200,3);//con-
  playnote("A2",200,3);//tro-
  playnote("A2",200,3);//l
  delay(400); 
  playnote("C3",200,3);//And
  playnote("C3",200,3);//we
  playnote("C3",200,3);//are
  playnote("A2",200,3);//forced
  playnote("C3",200,3);//here
  playnote("D3",200,3);//to
  playnote("B2",400,3);//take
  playnote("A2",400,3);//that
  playnote("C3",200,3);//ro-
  playnote("B2",650,3);//ol
  delay(400);
  
  playnote("E3",400,3);//We've
  playnote("E3",200,3);//be-
  playnote("D3",200,3);//-en
  playnote("C3",200,3);//all
  playnote("D3",200,3);//al-
  playnote("C3",400,3);//-one
  playnote("E3",400,3);//in
  playnote("E3",200,3);//our
  playnote("D3",200,3);//lit-
  playnote("C3",200,3);//tle
  playnote("D3",200,3);//zo-
  playnote("C3",400,3);//one
  playnote("E3",400,3);//Since
  playnote("E3",200,3);//nin-
  playnote("D3",200,3);//teen
  playnote("C3",200,3);//ei-
  playnote("D3",200,3);//ty
  playnote("E3",200,3);//se-
  playnote("F3",200,3);//-e-
  playnote("E3",200,3);//-e-
  playnote("C3",825,3);//-ven
  delay(175);
  playnote("C3",400,3);//Join
  playnote("C3",200,3);//us
  playnote("C3",200,3);//be
  playnote("A2",200,3);//our
  playnote("A2",200,3);//friend
  delay(200);
  playnote("C3",200,3);//Or
  playnote("C3",200,3);//just
  playnote("C3",200,3);//be
  playnote("C3",200,3);//stuck
  playnote("C3",200,3);//and
  playnote("A2",200,3);//de-
  playnote("A2",200,3);//fend
  delay(400);
  playnote("C3",200,3);//Af-
  playnote("C3",200,3);//-ter
  playnote("C3",200,3);//all
  playnote("A2",200,3);//you
  playnote("C3",200,3);//on-
  playnote("D3",200,3);//-ly
  playnote("B2",400,3);//got...
  
  playnote("E3",400,3);//Five
  playnote("E3",400,3);//nights
  playnote("F3",400,3);//at
  playnote("D3",800,3);//Fre-
  playnote("C3",800,3);//-ddy's
  delay(1400);
  playnote("C3",200,3);//Is
  playnote("C3",400,3);//this*
  playnote("C3",200,3);//where
  playnote("C3",200,3);//you
  playnote("C3",200,3);//wan-*
  playnote("D3",400,3);//-na
  playnote("E3",550,3);//be?*
  playnote("E3",400,3);//I
  playnote("E3",400,3);//just
  playnote("F3",400,3);//don't
  playnote("D3",800,3);//get
  playnote("C3",800,3);//it
  delay(1600);
  playnote("C3",400,3);//Why
  playnote("C3",200,3);//do
  playnote("C3",200,3);//you
  playnote("C3",200,3);//wan-
  playnote("D3",400,3);//na
  playnote("B2",600,3);//stay?
 
  playnote("E3",400,3);//Five
  playnote("E3",400,3);//nights
  playnote("F3",400,3);//at
  playnote("D3",800,3);//Fre-
  playnote("C3",800,3);//-ddy's
  delay(1325);
  playnote("C3",200,3);//Is
  playnote("C3",400,3);//this
  playnote("C3",200,3);//where
  playnote("C3",200,3);//you
  playnote("C3",200,3);//wan-
  playnote("D3",400,3);//-na
  playnote("E3",550,3);//be?
  playnote("E3",400,3);//I
  playnote("E3",400,3);//just
  playnote("F3",400,3);//don't
  playnote("D3",800,3);//get
  playnote("C3",800,3);//it
  delay(1500);
  playnote("C3",400,3);//Why
  playnote("C3",200,3);//do
  playnote("C3",200,3);//you
  playnote("C3",200,3);//wan-
  playnote("D3",400,3);//na
  playnote("B2",600,3);//stay?
  
  playnote("E3",400,3);//Five
  playnote("E3",400,3);//nights
  playnote("F3",400,3);//at
  playnote("D3",800,3);//Fre-
  playnote("C3",800,3);//-ddy's

  playnote("B2",800,3);
  playnote("A2",800,3);
  playnote("C3",1600,3);
  playnote("B2b",800,3);
  playnote("A2b",800,3);
  playnote("C3",1600,3);
  playnote("B2",800,3);
  playnote("G2",800,3);
  playnote("G2",400,3);
  playnote("A2",1200,3);
  playnote("C3",400,3);
  playnote("D3",1200,3);
  
  playnote("C3",1600,3);
  playnote("B2",800,3);
  playnote("A2",800,3);
  playnote("C3",1600,3);
  playnote("B2b",800,3);
  playnote("A2b",800,3);
  playnote("C3",1600,3);
  playnote("B2",800,3);
  playnote("G2",800,3);
  playnote("G2",400,3);
  playnote("A2",1200,3);
  playnote("C3",400,3);
  playnote("D3",1200,3);
  
  playnote("E3",4000,3);
  delay(5000);
}
