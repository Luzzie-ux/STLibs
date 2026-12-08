# *Libstr the String Type Library*

## Structure

```
scope libstr {
	interface string {
	private:
	# ...
	public:
	# Lifetime:
		# Stack
		constructor(s: char*) -> string;
		destructor(self) -> void;
		# Heap
		allocator(s: char*, nbr: int) -> array[string];
		deallocator(arr: array[string]) -> void;
	# Getters:
		get data(self) -> const char*;
		get lenght(self) -> unsigned int;
	# Operators:
		# => Logical:
		not(self) -> bool;
		or(self, other: string) -> bool;
		and(self, other: string) -> bool;
		# => Relational:
		eq(self, other: string) -> bool;
		ne(self, other: string) -> bool;
		gt(self, other: string) -> bool;
		lt(self, other: string) -> bool;
		ge(self, other: string) -> bool;
		le(self, other: string) -> bool;
		# => Arithmatic:
		copy(self, other: string) -> self;
		concat(self, other: string) -> string;
		strip(self, other: string) -> string;
		repete(self, nbr: int) -> string;
		# => Compounds:
		move(self, other: string) -> self;
		append(self, other: string) -> self;
		remove(self, other: string) -> self;
		split(self, other: string) -> array[string];
		# => I/O:
		input(self, stream: io) -> self;
		output(self, stream: io) -> self;
	}
}
```
