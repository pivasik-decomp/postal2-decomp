struct S { S* Self(); };
S* S::Self() { return this; }
