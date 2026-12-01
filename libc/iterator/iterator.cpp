#include <iterator>
#include <memory>
#include <type_traits>
#include <utility>
#include <cstddef>

namespace std {
	/**non-member operator overloads for reverse_iterator**/
	template <class Iterator1, class Iterator2>
	bool operator== (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator1, class Iterator2>
	bool operator!= (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator1, class Iterator2>
	bool operator<  (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator1, class Iterator2>
	bool operator<= (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator1, class Iterator2>
	bool operator>  (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator1, class Iterator2>
	bool operator>= (const reverse_iterator<Iterator1>& lhs, const reverse_iterator<Iterator2>& rhs) {

	}

	template <class Iterator>
	reverse_iterator<Iterator> operator+ (typename reverse_iterator<Iterator>::difference_type n,
		const reverse_iterator<Iterator>& rev_it) {
		
	}

	template <class Iterator1, class Iterator2>
	auto operator- (const reverse_iterator<Iterator>& lhs, const reverse_iterator<Iterator>& rhs)
		-> decltype (rhs.base() - lhs.base()) {
		return rhs.base() - lhs.base();
	}

	/**non-member operator overloads for move_iterator**/
	template <class Iterator1, class Iterator2>
	bool operator== (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}
	template <class Iterator1, class Iterator2>
	bool operator!= (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}
	template <class Iterator1, class Iterator2>
	bool operator<  (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}
	template <class Iterator1, class Iterator2>
	bool operator<= (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}
	template <class Iterator1, class Iterator2>
	bool operator>  (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}
	template <class Iterator1, class Iterator2>
	bool operator>= (const move_iterator<Iterator1>& lhs, const move_iterator<Iterator2>& rhs) {

	}

	template <class Iterator>
	move_iterator<Iterator> operator+ (typename move_iterator<Iterator>::difference_type n,
		const move_iterator<Iterator>& m_it) {

	}

	template <class Iterator1, class Iterator2>
	auto operator- (const move_iterator<Iterator>& lhs, const move_iterator<Iterator>& rhs)
		-> decltype (rhs.base() - lhs.base()) {
		return rhs.base() - lhs.base();
	}


	/**non-member functions for iterator header**/
	template <class InputIterator, class Distance>
	void advance(InputIterator& it, Distance n) {

	}

	template<class InputIterator>
	typename iterator_traits<InputIterator>::difference_type
		distance(InputIterator first, InputIterator last) {

	}

	template <class Container>
	auto begin(Container& cont) -> decltype (cont.begin()) {

	}

	template <class Container>
	auto begin(const Container& cont) -> decltype (cont.begin()) {

	}

	template <class Container>
	auto end(Container& cont) -> decltype (cont.end()) {

	}

	template <class Container>
	auto end(const Container& cont) -> decltype (cont.end()) {

	}

	template <class BidirectionalIterator>
	BidirectionalIterator prev(BidirectionalIterator it,
		typename iterator_traits<BidirectionalIterator>::difference_type n = 1) {

	}

	template <class ForwardIterator>
	ForwardIterator next(ForwardIterator it,
		typename iterator_traits<ForwardIterator>::difference_type n = 1) {

	}

	template <class Container>
	back_insert_iterator<Container> back_inserter(Container& x) {

	}

	template <class Container>
	front_insert_iterator<Container> front_inserter(Container& x) {

	}

	template <class Container>
	insert_iterator<Container> inserter(Container& x, typename Container::iterator it) {

	}

	template <class Iterator>
	move_iterator<Iterator> make_move_iterator(Iterator it) {
		return move_iterator<Iterator>(it);
	}
}	