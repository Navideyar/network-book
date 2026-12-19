import { createLessonPages } from '../_source/lesson-pages.mjs';

export const { pages, render, redirects } = createLessonPages(import.meta.url, {
    id: 'python',
    title: 'جزوه برنامه نویسی <bdi dir="ltr">Python</bdi>',
    intro: 'برای شروع، روی نام فصل بزنید. برای انتخاب جلسه، فهرست کنار آن را باز کنید.',
    brand: 'دوره پایتون نویدیار',
    firstChapter: 1
});
