struct S { S* Self(int); };
S* S::Self(int) { return this; }
