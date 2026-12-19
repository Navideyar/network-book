import { createLessonPages } from '../_source/lesson-pages.mjs';

export const { pages, render, redirects } = createLessonPages(import.meta.url, {
    id: 'lpic1',
    title: 'جزوه لینوکس <bdi dir="ltr">LPIC-1</bdi>',
    intro: 'برای شروع، روی نام فصل بزنید. برای انتخاب جلسه، فهرست کنار آن را باز کنید.',
    brand: 'لینوکس LPIC-1 نویدیار',
    firstChapter: 0
});
